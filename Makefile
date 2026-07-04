CC = gcc
CFLAGS = -Wall -Wextra -Iinclude
TARGET = netscope
SRC = src/main.c src/analyzer.c src/menu.c

all:
	$(CC) $(CFLAGS) $(SRC) -o $(TARGET)
	

clean:
	rm -f $(TARGET)
