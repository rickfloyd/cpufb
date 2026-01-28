# cpufb Makefile
# Build system for the CPU framebuffer library

CC = gcc
AR = ar
CFLAGS = -Wall -Wextra -Werror -std=c99 -O2 -Iinclude
LDFLAGS = 
PREFIX = /usr/local

# Directories
SRC_DIR = src
INC_DIR = include
OBJ_DIR = build
LIB_DIR = lib
EXAMPLE_DIR = examples
TEST_DIR = tests

# Source files
SOURCES = $(wildcard $(SRC_DIR)/*.c)
OBJECTS = $(SOURCES:$(SRC_DIR)/%.c=$(OBJ_DIR)/%.o)

# Library name
LIB_NAME = libcpufb.a
SHARED_LIB_NAME = libcpufb.so

# Targets
.PHONY: all clean install uninstall examples tests help

all: $(LIB_DIR)/$(LIB_NAME)

# Create directories
$(OBJ_DIR):
	mkdir -p $(OBJ_DIR)

$(LIB_DIR):
	mkdir -p $(LIB_DIR)

# Build object files
$(OBJ_DIR)/%.o: $(SRC_DIR)/%.c | $(OBJ_DIR)
	$(CC) $(CFLAGS) -c $< -o $@

# Build static library
$(LIB_DIR)/$(LIB_NAME): $(OBJECTS) | $(LIB_DIR)
	$(AR) rcs $@ $(OBJECTS)

# Build shared library
shared: CFLAGS += -fPIC
shared: $(LIB_DIR)/$(SHARED_LIB_NAME)

$(LIB_DIR)/$(SHARED_LIB_NAME): $(OBJECTS) | $(LIB_DIR)
	$(CC) -shared -o $@ $(OBJECTS) $(LDFLAGS)

# Build examples
examples: $(LIB_DIR)/$(LIB_NAME)
	@echo "Building examples..."
	@if [ -d $(EXAMPLE_DIR) ] && [ -n "$$(ls -A $(EXAMPLE_DIR)/*.c 2>/dev/null)" ]; then \
		for example in $(EXAMPLE_DIR)/*.c; do \
			echo "Building $$example..."; \
			$(CC) $(CFLAGS) $$example -L$(LIB_DIR) -lcpufb -o $(OBJ_DIR)/$$(basename $$example .c); \
		done; \
	else \
		echo "No example files found in $(EXAMPLE_DIR)"; \
	fi

# Build and run tests
tests: $(LIB_DIR)/$(LIB_NAME)
	@echo "Building tests..."
	@if [ -d $(TEST_DIR) ] && [ -n "$$(ls -A $(TEST_DIR)/*.c 2>/dev/null)" ]; then \
		for test in $(TEST_DIR)/*.c; do \
			echo "Building $$test..."; \
			$(CC) $(CFLAGS) $$test -L$(LIB_DIR) -lcpufb -o $(OBJ_DIR)/$$(basename $$test .c); \
		done; \
	else \
		echo "No test files found in $(TEST_DIR)"; \
	fi

# Install library
install: $(LIB_DIR)/$(LIB_NAME)
	install -d $(PREFIX)/lib
	install -m 644 $(LIB_DIR)/$(LIB_NAME) $(PREFIX)/lib/
	install -d $(PREFIX)/include
	install -m 644 $(INC_DIR)/cpufb.h $(PREFIX)/include/

# Uninstall library
uninstall:
	rm -f $(PREFIX)/lib/$(LIB_NAME)
	rm -f $(PREFIX)/include/cpufb.h

# Clean build artifacts
clean:
	rm -rf $(OBJ_DIR) $(LIB_DIR)

# Help target
help:
	@echo "cpufb Makefile - Available targets:"
	@echo "  all       - Build static library (default)"
	@echo "  shared    - Build shared library"
	@echo "  examples  - Build example programs"
	@echo "  tests     - Build test programs"
	@echo "  install   - Install library to system"
	@echo "  uninstall - Remove library from system"
	@echo "  clean     - Remove build artifacts"
	@echo "  help      - Show this help message"
