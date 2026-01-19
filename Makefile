CC = gcc
CFLAGS = -Wall -g
TARGET = hello-c
SRC = main.c

all: $(TARGET)

$(TARGET): $(SRC)
	$(CC) $(CFLAGS) -o $@ $^

clean:
	rm -f $(TARGET) *.o

cleanall: clean
	rm -rf idir output

.PHONY: all clean cleanall
