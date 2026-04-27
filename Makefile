CXX = g++
CXXFLAGS = -std=c++11 -Wall -Wextra
BUILD_DIR = build
TARGET = $(BUILD_DIR)/cuboid
SRCS = main.cpp cuboid.cpp
OBJS = $(addprefix $(BUILD_DIR)/,$(SRCS:.cpp=.o))
HEADERS = cuboid.hpp

# Default target
all: $(BUILD_DIR) $(TARGET)

# Create build directory
$(BUILD_DIR):
	mkdir -p $(BUILD_DIR)

# Link object files to create executable
$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(OBJS)

# Compile source files to object files
$(BUILD_DIR)/%.o: %.cpp $(HEADERS)
	$(CXX) $(CXXFLAGS) -c $< -o $@

# Clean build artifacts
clean:
	rm -rf $(BUILD_DIR)

# Rebuild (clean and build)
rebuild: clean all

# Phony targets (not files)
.PHONY: all clean rebuild
