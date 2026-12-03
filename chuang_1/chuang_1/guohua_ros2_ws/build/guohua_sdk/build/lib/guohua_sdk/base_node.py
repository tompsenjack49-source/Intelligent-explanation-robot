"""ROS 2 bridge to bounded vendor-raw chassis CAN commands.

No /cmd_vel or odometry is exposed until raw units and chassis feedback are calibrated.
"""
import rclpy
from rclpy.executors import MultiThreadedExecutor
from rclpy.callback_groups import ReentrantCallbackGroup
from rclpy.node import Node

from guohua_msgs.srv import (BaseMoveRaw, BaseStop, BaseDrive,
                             BaseQueryOdometry, BaseQueryStatus)
from .bridge_client import BridgeClient


class BaseNode(Node):
    def __init__(self):
        super().__init__('guohua_base_node')
        self.declare_parameter('bridge_base', 'http://127.0.0.1:8765')
        self.declare_parameter('bridge_key', '~/.config/robot-agent/guohua-bridge.key')
        self.bridge = BridgeClient(self.get_parameter('bridge_base').value,
                                   self.get_parameter('bridge_key').value)
        callbacks = ReentrantCallbackGroup()
        self.create_service(BaseMoveRaw, '/guohua/base/move_raw', self.move,
                            callback_group=callbacks)
        self.create_service(BaseStop, '/guohua/base/stop', self.stop,
                            callback_group=callbacks)
        self.create_service(BaseDrive, '/guohua/base/drive', self.drive,
                            callback_group=callbacks)
        self.create_service(BaseQueryOdometry, '/guohua/base/query_odometry', self.query_odometry,
                            callback_group=callbacks)
        self.create_service(BaseQueryStatus, '/guohua/base/query_status', self.query_status,
                            callback_group=callbacks)

    def drive(self, request, response):
        try:
            result = self.bridge.command('base_drive', {
                'linear_direction': request.linear_direction,
                'linear_raw': int(request.linear_raw),
                'angular_direction': request.angular_direction,
                'angular_raw': int(request.angular_raw),
                'light_bits': int(request.light_bits),
                'duration_ms': int(request.duration_ms)})
            data = result.get('data', {})
            response.accepted = bool(result.get('accepted'))
            response.stop_frames_sent = bool(data.get('stop_frames_sent'))
            response.frame_hex = str(data.get('payload_hex', ''))
            response.message = str(result.get('message', ''))
        except Exception as exc:
            response.message = str(exc)
            self.get_logger().error(response.message)
        return response

    def query_odometry(self, request, response):
        try:
            result = self.bridge.read('base_odometry_query')
            response.complete = bool(result.get('complete'))
            if response.complete:
                values = result['values']
                response.x = float(values['x'])
                response.y = float(values['y'])
                response.heading = float(values['heading'])
                response.linear_speed = float(values['linear_speed'])
                response.angular_speed = float(values['angular_speed'])
            response.units_verified = False
            response.message = (result.get('encoding_note', '') if response.complete else
                                '未收齐里程计回报，缺少 %d 条' % result.get('missing_count', 0))
        except Exception as exc:
            response.message = str(exc)
            self.get_logger().error(response.message)
        return response

    def query_status(self, request, response):
        try:
            result = self.bridge.read('base_status_query')
            response.received = bool(result.get('complete'))
            if response.received:
                values = result['values']
                response.battery_percent = float(values['battery_percent'])
                response.battery_valid = bool(values['battery_valid'])
                response.fault_code = int(values['fault_code'])
            response.message = (result.get('encoding_note', '') if response.received else
                                '未收到整机状态回报')
        except Exception as exc:
            response.message = str(exc)
            self.get_logger().error(response.message)
        return response

    def move(self, request, response):
        try:
            result = self.bridge.command('base_velocity', {
                'linear_raw': int(request.linear_raw),
                'angular_raw': int(request.angular_raw),
                'duration_ms': int(request.duration_ms)})
            response.accepted = bool(result.get('accepted'))
            response.stop_frames_sent = bool(result.get('data', {}).get('stop_frames_sent'))
            response.message = str(result.get('message', ''))
        except Exception as exc:
            response.accepted = False
            response.stop_frames_sent = False
            response.message = str(exc)
            self.get_logger().error(response.message)
        return response

    def stop(self, request, response):
        try:
            result = self.bridge._signed_request('POST', '/v1/base/stop', body={})
            response.stop_frames_sent = bool(result.get('stop_frames_sent'))
            response.message = str(result)
        except Exception as exc:
            response.stop_frames_sent = False
            response.message = str(exc)
            self.get_logger().error(response.message)
        return response


def main():
    rclpy.init()
    node = BaseNode()
    executor = MultiThreadedExecutor(num_threads=2)
    executor.add_node(node)
    try:
        executor.spin()
    finally:
        executor.shutdown()
        node.destroy_node()
        rclpy.shutdown()


if __name__ == '__main__':
    main()
