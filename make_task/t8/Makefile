DEBUG = 1
EXECUTABLE_NAME = bin/program

CC = gcc
CC_WARNINGS = -Wall -Wextra -Wpedantic
CFLAGS = $(CC_WARNINGS) -Iinclude -I$(ARITH_DIR)/include -I$(TEMP_DIR)/include

SRC = $(wildcard src/*.c)
OBJ = $(patsubst src/%.c,obj/%.o,$(SRC))

ARITH_DIR = Arithmetic_Operations
TEMP_DIR = Temperature_Conversion

ARITH_SRC = $(wildcard $(ARITH_DIR)/src/*.c)
ARITH_SRC := $(filter-out $(ARITH_DIR)/src/arithmetic_main.c,$(ARITH_SRC))

ARITH_OBJ = $(patsubst $(ARITH_DIR)/src/%.c,$(ARITH_DIR)/obj/%.o,$(ARITH_SRC))

TEMP_SRC = $(wildcard $(TEMP_DIR)/src/*.c)
TEMP_SRC := $(filter-out $(TEMP_DIR)/src/temperature_main.c,$(TEMP_SRC))

TEMP_OBJ = $(patsubst $(TEMP_DIR)/src/%.c,$(TEMP_DIR)/obj/%.o,$(TEMP_SRC))

ifeq ($(DEBUG),1)
CFLAGS += -g -O0
else
CFLAGS += -O3
endif

COMPILER_CALL = $(CC) $(CFLAGS)

all: build

build:	arithmetic	temperature
	$(MAKE) $(EXECUTABLE_NAME)

arithmetic:
	$(MAKE) -C $(ARITH_DIR) arithmetic

temperature:
	$(MAKE) -C $(TEMP_DIR) temperature


$(EXECUTABLE_NAME): $(OBJ) $(ARITH_OBJ) $(TEMP_OBJ)
	$(COMPILER_CALL) $^ -o $@

obj/main.o: src/main.c include/module_controller.h | obj
	$(COMPILER_CALL) -c $< -o $@

obj/module_controller.o: src/module_controller.c \
                         include/common.h \
                         include/module_controller.h \
                         $(ARITH_DIR)/include/arithmetic_operations.h \
                         $(TEMP_DIR)/include/temperature_conversion.h | obj
	$(COMPILER_CALL) -c $< -o $@

obj/%.o: src/%.c	
	$(COMPILER_CALL) -c $< -o $@
obj bin:
	mkdir -p $@

execute: build
	./$(EXECUTABLE_NAME)

rebuild:clean
	$(MAKE) all


clean-arithmetic:
	 $(MAKE) -C $(ARITH_DIR) clean

clean-temperature:
	$(MAKE) -C $(TEMP_DIR) clean

clean:	clean-arithmetic	clean-temperature
	rm -f obj/*.o $(EXECUTABLE_NAME)
.PHONY: all build arithmetic temperature execute \
        clean clean-arithmetic clean-temperature rebuild
