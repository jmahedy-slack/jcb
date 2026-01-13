#!/bin/bash
set -e

# Build main demo
make

# Build test
gcc -Iinclude -o test_pressure tests/test_pressure_logic.c src/pressure_control.c
./test_pressure

# Run demo
./firmware_demo
