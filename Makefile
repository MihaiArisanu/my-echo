CC = /usr/bin/clang
CFLAGS ?= -std=c17 -Wall -Wextra -Wpedantic -g

TARGET = myecho
SOURCE = myecho.c

.PHONY: all clean
.DELETE_ON_ERROR:

all: $(TARGET)

$(TARGET): $(SOURCE) Makefile
	$(CC) $(CPPFLAGS) $(CFLAGS) $(LDFLAGS) -o $@ $< $(LDLIBS)

clean:
	$(RM) $(TARGET)
	$(RM) -r $(TARGET).dSYM
