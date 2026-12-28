DEBUG = 1
EXECUTABLE_NAME = bin/arithmetic

CC = gcc
CC_WARNINGS = -Wall -Wextra -Wpedantic
CFLAGS = $(CC_WARNINGS) -Iinclude

SRC = src/addition.c src/multiplication.c src/substraction.c src/arithmetic_main.c
OBJ = obj/addition.o obj/multiplication.o obj/substraction.o obj/arithmetic_main.o

ifeq ($(DEBUG),1)
CFLAGS += -g -O0
else
CFLAGS += -O3
endif

COMPILER_CALL = $(CC) $(CFLAGS)

arithmetic: $(EXECUTABLE_NAME)

$(EXECUTABLE_NAME): $(OBJ)
	$(COMPILER_CALL) $^ -o $@

obj/%.o:src/%.c	include/arithmetic_operations.h
	$(COMPILER_CALL) -c $< -o $@

execute:
	./$(EXECUTABLE_NAME)
clean:
	rm -f $(OBJ)
	rm -f $(EXECUTABLE_NAME)
