from setuptools import find_packages, setup
setup(
    name='servo_program',
    version='1.0.0',
    packages=find_packages(exclude=['test']),
    data_files=[
        ('share/ament_index/resource_index/packages', ['resource/servo_program']),
        ('share/servo_program', ['package.xml']),
    ],
    install_requires=['setuptools'],
    zip_safe=True,
    maintainer='servo_dev',
    maintainer_email='servo@local',
    description='NGC parser and program executor nodes',
    license='MIT',
    entry_points={
        'console_scripts': [
            'ngc_parser_node       = servo_program.ngc_parser_node:main',
            'program_executor_node = servo_program.program_executor_node:main',
        ],
    },
)
