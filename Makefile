
# Compiler settings
CC = gcc
CXX = g++
CFLAGS = -Wall -Wextra -Wpedantic -Iinclude
CXXFLAGS = -std=c++17 -Wall -Wextra -Iinclude -Igoogletest/googletest/include

# Source files
C_SOURCES = src/main.c src/product.c src/validation.c src/file_handler.c src/stock.c src/report.c src/input.c
OBJECTS = $(C_SOURCES:.c=.o)

# Google Test libraries
GTEST_LIBS = googletest/build/lib/libgtest_main.a googletest/build/lib/libgtest.a

# Build the main application
all: inventory.exe

inventory.exe: $(OBJECTS)
	$(CC) $(OBJECTS) -o inventory.exe

# Compile each C source file separately
src/%.o: src/%.c
	$(CC) $(CFLAGS) -c $< -o $@

# Build the unit test executable
product_test.exe: tests/product_test.cpp $(OBJECTS) $(GTEST_LIBS)
	$(CXX) $(CXXFLAGS) tests/product_test.cpp src/product.o src/validation.o src/stock.o src/report.o $(GTEST_LIBS) -o product_test.exe

# Run the application
run: inventory.exe
	./inventory.exe

# Run unit tests
test: product_test.exe
	./product_test.exe

# Remove generated files
clean:
	powershell -NoProfile -Command "Remove-Item -Force -ErrorAction SilentlyContinue -Path 'src/main.o','src/product.o','src/validation.o','src/file_handler.o','src/stock.o','src/report.o','src/input.o','inventory.exe','product_test.exe'"
.PHONY: all run test clean
