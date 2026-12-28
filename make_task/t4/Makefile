DEBUG = 1
EXECUTABLE_NAME = bin/program

CC = gcc
CC_WARNINGS = -Wall -Wextra -Wpedantic
CFLAGS = $(CC_WARNINGS) -Iinclude

SRC1 = src/main.c
SRC2 = src/module_controller.c
OBJ1 = obj/main.o
OBJ2 = obj/module_controller.o

ifeq ($(DEBUG),1)
CFLAGS += -g -O0
else
CFLAGS += -O3
endif

COMPILER_CALL = $(CC) $(CFLAGS)

all:main.o module_controller.o
	$(COMPILER_CALL) $(OBJ1) $(OBJ2) -o $(EXECUTABLE_NAME)

main.o:$(SRC1) include/module_controller.h 
	$(COMPILER_CALL) $(SRC1) -c -o $(OBJ1)

module_controller.o:$(SRC2) include/common.h include/module_controller.h
	$(COMPILER_CALL) $(SRC2) -c -o $(OBJ2)

execute:
	./$(EXECUTABLE_NAME)

clean:
	rm -f $(OBJ1)
	rm -f $(OBJ2)
	rm -f $(EXECUTABLE_NAME)
