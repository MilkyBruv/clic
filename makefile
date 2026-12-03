CC := clang
SOURCE := $(wildcard src/**/*.c)
INCLUDE := -I./include
LIB := -L./lib
ARGS := -c --std=c23 # ADD -static AT THE END
NAME := clic
OUTPUT := -o ./lib/$(NAME).o

build:
	$(CC) $(SOURCE) $(INCLUDE) $(LIB) $(OUTPUT)
	ar rcs ./lib/lib$(NAME).a ./lib/$(NAME).o

test:
	$(CC) $(SOURCE) $(INCLUDE) $(LIB) -o ./test/$(NAME).exe
	./test/$(NAME).exe