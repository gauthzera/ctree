CC = gcc
CFLAGS = -Wall -Wextra -Wpedantic -std=c17

TARGET = ctree
SRC = src/main.c

all: $(TARGET)

$(TARGET): $(SRC)
	$(CC) $(CFLAGS) $(SRC) -o $(TARGET)

clean:
	rm -f $(TARGET)

.PHONY: all clean