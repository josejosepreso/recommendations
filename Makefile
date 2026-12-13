GCC = g++
FLAGS = -std=c++20 -pedantic -Wall -Wextra -Iinclude
SOURCES = $(shell find src -name '*.cpp')

all: a.out

a.out: $(SOURCES)
	$(GCC) $(FLAGS) $(SOURCES) -o a.out

main: all
