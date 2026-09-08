cmake_minimum_required(VERSION 3.20.0)

# Include Zephyr
find_package(Zephyr REQUIRED HINTS $ENV{ZEPHYR_BASE})

# Project name
project(my_zephyr_app)

# Add your source files
FILE(GLOB app_sources src/*.c)
target_sources(app PRIVATE ${app_sources})