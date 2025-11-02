# Linux-only Makefile for rotate_string.c

UNAME_S := $(shell uname -s)
ifeq ($(UNAME_S),Linux)
else
$(warning This Makefile is intended for Linux. Detected: $(UNAME_S))
endif

CC      := gcc
CFLAGS  := -Wall -Wextra -std=c11

TARGET  := rotate_string

.PHONY: all clean run

all: $(TARGET)

$(TARGET): rotate_string.c
	$(CC) $(CFLAGS) -o $@ $<

clean:
	rm -f $(TARGET)

# Run with a sample: string and shift as command-line args
# Example: ./rotate_string "Hello World" 3
run: $(TARGET)
	@echo "Example: ./rotate_string \"Hello World\" 3"
	./$(TARGET) "Hello World" 3
