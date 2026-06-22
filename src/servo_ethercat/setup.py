from setuptools import find_packages, setup
setup(
    name='servo_ethercat',
    version='1.0.0',
    packages=find_packages(exclude=['test']),
    data_files=[
        ('share/ament_index/resource_index/packages', ['resource/servo_ethercat']),
        ('share/servo_ethercat', ['package.xml']),
    ],
    install_requires=['setuptools'],
    zip_safe=True,
    maintainer='servo_dev',
    maintainer_email='servo@local',
    description='EtherCAT master node for SERVO gantry robot',
    license='MIT',
    entry_points={
        'console_scripts': [
            'ethercat_node = servo_ethercat.ethercat_node:main',
        ],
    },
)
