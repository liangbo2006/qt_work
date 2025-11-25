from setuptools import find_packages
from setuptools import setup

setup(
    name='greenhouse_common',
    version='1.0.0',
    packages=find_packages(
        include=('greenhouse_common', 'greenhouse_common.*')),
)
