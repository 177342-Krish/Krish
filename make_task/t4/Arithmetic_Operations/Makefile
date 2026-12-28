DEBUG = 1
EXECUTABLE_NAME = bin/arithmetic

CC = gcc
CC_WARNINGS = -Wall -Wextra -Wpedantic
CFLAGS = $(CC_WARNINGS) -Iinclude

SRC = src/arithmetic_main.c \
      src/addition.c \
      src/substraction.c \
      src/multiplication.c \

OBJ = obj/arithmetic_main.o \
      obj/addition.o \
      obj/substraction.o \
      obj/multiplication.o \

ifeq ($(DEBUG),1)
CFLAGS += -g -O0
else
CFLAGS += -O3
endif

COMPILER_CALL = $(CC) $(CFLAGS)

arithmetic: $(EXECUTABLE_NAME)

$(EXECUTABLE_NAME): $(OBJ)
	$(COMPILER_CALL) $^ -o $@

obj/%.o: src/%.c include/arithmetic_operations.h
	$(COMPILER_CALL) -c $< -o $@

execute:
	./$(EXECUTABLE_NAME)
clean:
	rm -f $(OBJ)
	rm -f $(EXECUTABLE_NAME)
