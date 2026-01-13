CC = gcc
CFLAGS = -Iinclude -Wall -Wextra -std=c99
SRC = src/main.c src/pressure_control.c
OBJ = $(SRC:.c=.o)

all: firmware_demo

firmware_demo: $(SRC)
	$(CC) $(CFLAGS) -o $@ $(SRC)

clean:
	rm -f firmware_demo $(OBJ)

test: firmware_demo
	./firmware_demo
