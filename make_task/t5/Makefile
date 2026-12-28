DEBUG = 1
EXECUTABLE_NAME = bin/program

CC = gcc
CC_WARNINGS = -Wall -Wextra -Wpedantic
CFLAGS = $(CC_WARNINGS) -Iinclude -I$(ARITH_DIR)/include

SRC = src/main.c src/module_controller.c
OBJ = obj/main.o obj/module_controller.o

ARITH_DIR = Arithmetic_Operations

ARITH_OBJ = $(ARITH_DIR)/obj/addition.o \
            $(ARITH_DIR)/obj/substraction.o \
            $(ARITH_DIR)/obj/multiplication.o 

ifeq ($(DEBUG),1)
CFLAGS += -g -O0
else
CFLAGS += -O3
endif

COMPILER_CALL = $(CC) $(CFLAGS)


all: $(EXECUTABLE_NAME)

arithmetic:
	$(MAKE) -C $(ARITH_DIR) arithmetic

$(ARITH_OBJ): arithmetic


$(EXECUTABLE_NAME): $(OBJ) $(ARITH_OBJ)
	$(COMPILER_CALL) $^ -o $@

obj/main.o: src/main.c include/module_controller.h
	$(COMPILER_CALL) -c $< -o $@

obj/module_controller.o: src/module_controller.c \
                         include/common.h \
                         include/module_controller.h \
                         $(ARITH_DIR)/include/arithmetic_operations.h
	$(COMPILER_CALL) -c $< -o $@

execute: 
	./$(EXECUTABLE_NAME)

clean:
	rm -f $(OBJ) $(EXECUTABLE_NAME)
	$(MAKE) -C $(ARITH_DIR) clean

