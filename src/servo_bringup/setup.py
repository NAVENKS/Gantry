from setuptools import find_packages, setup
setup(
    name='servo_bringup',
    version='1.0.0',
    packages=find_packages(exclude=['test']),
    data_files=[
        ('share/ament_index/resource_index/packages', ['resource/servo_bringup']),
        ('share/servo_bringup', ['package.xml']),
        ('share/servo_bringup/launch', ['launch/servo_system.launch.py']),
    ],
    install_requires=['setuptools'],
    zip_safe=True,
    maintainer='servo_dev',
    maintainer_email='servo@local',
    description='Launch files for SERVO gantry robot',
    license='MIT',
    entry_points={'console_scripts': []},
)
