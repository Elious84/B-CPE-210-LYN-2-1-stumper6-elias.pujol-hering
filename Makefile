##
## EPITECH PROJECT, 2023
## Piscine TECH0
## File description:
## Makefile
##
TARGET = text_count

#! DON'T TOUCH
# Compiler
CC = gcc
CFLAGS = -Wall -Wextra -W -g3
# Files
OBJECTS_DIR = obj
SRC_DIR = src
SRCS = $(filter-out $(SRC_DIR)/_structs.h, $(wildcard $(SRC_DIR)/*.c))
OBJS = $(patsubst $(SRC_DIR)/%.c,$(OBJECTS_DIR)/%.o,$(SRCS))
#! DON'T TOUCH


# make clean -> Delete all object files and the executable
# make soft -> Delete all object files
# make -> Compile the .c/.h files to object files, then executable
.PHONY: all clean soft valid exec full

all: $(TARGET)
$(TARGET): $(OBJS) main.c
	$(CC) $(CFLAGS) $^ -o $@
$(OBJECTS_DIR)/%.o: $(SRC_DIR)/%.c | $(OBJECTS_DIR)
	$(CC) $(CFLAGS) -c $< -o $@
$(OBJECTS_DIR):
	mkdir -p $(OBJECTS_DIR)

fclean:
	rm -rf $(TARGET) $(OBJECTS_DIR)

clean:
	rm -rf $(OBJECTS_DIR)

re:
	make fclean ; make all
