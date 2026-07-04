CC = gcc
CFLAGS = -Wall -Wextra -Iinclude
TARGET = Netscope
SRC = src/main.c src/analyzer.c

all:
	$(CC) $(CFLAGS) $(SRC) -o $(TARGET)
	

clean:
	rm -f $(TARGET)
