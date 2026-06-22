from setuptools import find_packages, setup
setup(
    name='servo_motion',
    version='1.0.0',
    packages=find_packages(exclude=['test']),
    data_files=[
        ('share/ament_index/resource_index/packages', ['resource/servo_motion']),
        ('share/servo_motion', ['package.xml']),
    ],
    install_requires=['setuptools'],
    zip_safe=True,
    maintainer='servo_dev',
    maintainer_email='servo@local',
    description='CiA 402 motion controller node',
    license='MIT',
    entry_points={
        'console_scripts': [
            'motion_controller_node = servo_motion.motion_controller_node:main',
            'homing_node            = servo_motion.homing_node:main',
            'teleop_jog_node        = servo_motion.teleop_jog_node:main',
        ],
    },
)
