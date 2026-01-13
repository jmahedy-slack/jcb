cmake_minimum_required(VERSION 3.5)
project(jcb_3cx_firmware_demo C)

set(CMAKE_C_STANDARD 99)

add_executable(firmware_demo src/main.c src/pressure_control.c)

enable_testing()
add_test(NAME sim_test COMMAND firmware_demo)
