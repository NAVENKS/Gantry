from setuptools import find_packages, setup
setup(
    name='servo_diagnostics',
    version='1.0.0',
    packages=find_packages(exclude=['test']),
    data_files=[
        ('share/ament_index/resource_index/packages', ['resource/servo_diagnostics']),
        ('share/servo_diagnostics', ['package.xml']),
    ],
    install_requires=['setuptools'],
    zip_safe=True,
    maintainer='servo_dev',
    maintainer_email='servo@local',
    description='Diagnostic aggregator node for SERVO gantry robot',
    license='MIT',
    entry_points={
        'console_scripts': [
            'diagnostic_node = servo_diagnostics.diagnostic_node:main',
        ],
    },
)
