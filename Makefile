CC = gcc
CFLAGS = -Wall -Wextra -Iinclude
TARGET = netscope
SRC = $(wildcard src/*.c)


all:
	$(CC) $(CFLAGS) $(SRC) -o $(TARGET)
	

clean:
	rm -f $(TARGET)
