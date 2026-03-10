from setuptools import find_packages
from setuptools import setup

setup(
    name='renwu1_msgs',
    version='0.0.0',
    packages=find_packages(
        include=('renwu1_msgs', 'renwu1_msgs.*')),
)
