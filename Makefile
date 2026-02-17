# Variables
CC = gcc
CFLAGS = -Wall -Wextra -g
TARGET = generator
SRC = src/main.c

# Default target: compile the program
all: $(TARGET)

$(TARGET): $(SRC)
	$(CC) $(CFLAGS) $(SRC) -o $(TARGET)

# Clean target: remove the compiled binary
clean:
	rm -f $(TARGET)

# Run target: compile and run immediately
run: all
	./$(TARGET)