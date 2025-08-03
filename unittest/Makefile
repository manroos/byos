# Compiler & Flags
CXX = g++
CXXFLAGS = -std=c++17 -Wall -I/usr/include

# Linker-Flags
LDFLAGS = -pthread -lgtest -lgtest_main

# Build-Verzeichnis und Ziel
BUILD_DIR = build
TARGET = $(BUILD_DIR)/test_buffer

# Quellcode
SRC = ../buffer.cpp test_buffer.cpp

# Standardziel
all: $(BUILD_DIR) $(TARGET)

# Ziel bauen
$(TARGET): $(SRC) | $(BUILD_DIR)
	$(CXX) $(CXXFLAGS) $(SRC) -o $(TARGET) $(LDFLAGS)

# build/-Ordner erstellen, falls nicht vorhanden
$(BUILD_DIR):
	mkdir -p $(BUILD_DIR)

# Tests ausführen
test: $(TARGET)
	./$(TARGET)

# Aufräumen
clean:
	rm -rf $(BUILD_DIR)
