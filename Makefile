CC=gcc
CFLAGS=-Wall -Wextra -std=c11
SRCS=$(wildcard src/*.c)
OBJS=$(SRCS:.c=.o)
EXEC=monte_carlo_simulator

all: $(EXEC)

$(EXEC): $(OBJS)
	$(CC) $(CFLAGS) -o $@ $^ -lm

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

run:
	./$(EXEC)

test: run
	make check

clean:
	rm -f $(EXEC) $(OBJS)
