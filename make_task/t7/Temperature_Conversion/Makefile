DEBUG = 1
EXECUTABLE_NAME = bin/temperature

CC = gcc
CC_WARNINGS = -Wall -Wextra -Wpedantic
CFLAGS = $(CC_WARNINGS) -Iinclude

SRC = $(wildcard src/*.c)
OBJ = $(patsubst src/%.c,obj/%.o,$(SRC))

ifeq ($(DEBUG),1)
	CFLAGS += -g -O0
else
	CFLAGS += -O3
endif

COMPILER_CALL = $(CC) $(CFLAGS)

all: temperature

temperature: $(EXECUTABLE_NAME)

$(EXECUTABLE_NAME): $(OBJ) 
	$(COMPILER_CALL) $^ -o $@

obj/%.o: src/%.c include/temperature_conversion.h
	$(COMPILER_CALL) -c $< -o $@

obj bin:
	mkdir -p $@

execute: temperature
	./$(EXECUTABLE_NAME)

clean:
	rm -f obj/*.o $(EXECUTABLE_NAME)

.PHONY: all temperature execute clean
