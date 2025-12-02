# Default target
.PHONY: build run clean

# Name of the cpp file to compile (without .cpp extension)
name ?= one

# Compiler + flags
CXX = clang++
CXXFLAGS = -std=c++17 -Wall -Wextra -O2

# Paths relative to this Makefile (inside cpp/)
SRC = $(name).cpp
OUT = $(name)

# Build only
build:
	$(CXX) $(CXXFLAGS) $(SRC) -o $(OUT)

# Build then run
run: build
	./$(OUT)

# Remove the produced binary
clean:
	rm -f $(OUT)

# Remove all binaries
clean-all:
	rm -f $(basename $(wildcard *.cpp))