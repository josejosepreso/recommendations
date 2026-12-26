CXX ?= g++
CXXFLAGS ?= -std=c++20 -pedantic -Wall -Wextra
CPPFLAGS ?= -Iinclude
LDLIBS ?= -lpqxx
SOURCES := $(shell find src -name '*.cpp')
HEADERS := $(shell find include -name '*.hpp')
TARGET := recommendations

all: $(TARGET)

$(TARGET): $(SOURCES) $(HEADERS)
	$(CXX) $(CPPFLAGS) $(CXXFLAGS) $(SOURCES) $(LDFLAGS) $(LDLIBS) -o $@

.PHONY: all clean main
main: all

clean:
	rm -f $(TARGET)
