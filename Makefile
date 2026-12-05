# Mini Ada - Robot Route Planner
# Build configuration

CXX := g++
CXXFLAGS := -std=c++17 -Wall -Wextra -O2

SRC := src/mini_ada.cpp

ifeq ($(OS),Windows_NT)
    TARGET := mini_ada.exe
else
    TARGET := mini_ada
endif

.PHONY: all run clean

all: $(TARGET)

$(TARGET): $(SRC)
	$(CXX) $(CXXFLAGS) $(SRC) -o $(TARGET)

run: $(TARGET)
	./$(TARGET)

clean:
	rm -f $(TARGET)
