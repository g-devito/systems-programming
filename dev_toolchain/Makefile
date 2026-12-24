CC = cc
CFLAGS = -std=c17 -Wall -Wextra -O0 -g

hello: hello.o greet.o
	$(CC) $(CFLAGS) hello.c greet.c -o hello

hello.o greet.o: greet.h

.PHONY: test

test: hello
	./hello ada > result.txt
	echo -n "Hello, ada!" | diff - result.txt
