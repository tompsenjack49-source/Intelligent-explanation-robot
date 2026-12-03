from setuptools import find_packages
from setuptools import setup

setup(
    name='guohua_msgs',
    version='0.1.0',
    packages=find_packages(
        include=('guohua_msgs', 'guohua_msgs.*')),
)
