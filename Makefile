# Makefile for my_mastermind (single file)
CC = gcc
CFLAGS = -Wall -Wextra -Werror
TARGET = my_mastermind
SRC = game.c main.c
OBJ = $(SRC:.c=.o)

all: $(TARGET)

$(TARGET): $(OBJ)
	$(CC) $(CFLAGS) -o $(TARGET) $(OBJ)

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(TARGET)

re: fclean all
