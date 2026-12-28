DEBUG = 1
EXECUTABLE_NAME = bin/program

CC = gcc
CC_WARNINGS = -Wall -Wextra -Wpedantic
CFLAGS = $(CC_WARNINGS) -Iinclude

SRC = src/main.c
OBJ = obj/main.o

ifeq ($(DEBUG),1)
CFLAGS += -g -O0
else
CFLAGS += -O3
endif

COMPILER_CALL = $(CC) $(CFLAGS)

all:main.o
	$(COMPILER_CALL) $(OBJ) -o $(EXECUTABLE_NAME)

main.o:
	$(COMPILER_CALL) $(SRC) -c -o $(OBJ)

execute:
	./$(EXECUTABLE_NAME)

clean:
	rm -f $(OBJ)
	rm -f $(EXECUTABLE_NAME)

