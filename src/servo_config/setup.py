from setuptools import find_packages, setup
import os
setup(
    name='servo_config',
    version='1.0.0',
    packages=find_packages(exclude=['test']),
    data_files=[
        ('share/ament_index/resource_index/packages', ['resource/servo_config']),
        ('share/servo_config', ['package.xml']),
        ('share/servo_config/config', ['config/servo_params.yaml']),
    ],
    install_requires=['setuptools'],
    zip_safe=True,
    maintainer='servo_dev',
    maintainer_email='servo@local',
    description='Parameter server for SERVO gantry hardware constants',
    license='MIT',
    entry_points={
        'console_scripts': [
            'config_server_node = servo_config.config_server_node:main',
        ],
    },
)
