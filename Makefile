CC = gcc
CFLAGS = -Wall -Wextra -std=gnu11 -g

SRC = alloc.c csapp.c
TEST_SRC = alloc_test.c

OBJS = $(SRC:.c=.o)
TEST_OBJS = $(TEST_SRC:.c=.o)

TARGET = alloc_test

all: $(TARGET)

$(TARGET): $(OBJS) $(TEST_OBJS)
	$(CC) $(CFLAGS) -o $@ $(OBJS) $(TEST_OBJS) -lm -lpthread

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

test: $(TARGET)
	./$(TARGET)

clean:
	rm -f $(OBJS) $(TEST_OBJS) $(TARGET)

.PHONY: all test clean
