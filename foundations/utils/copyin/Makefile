CC = cc
CFLAGS = -std=c17 -O0 -Wall -Wextra -g

build/copyin: build/copyin.o
	$(CC) $(CFLAGS) copyin.c -o build/copyin

build/copyin.o: copyin.c 
	mkdir -p build
	$(CC) $(CFLAGS) -c copyin.c -o build/copyin.o

.PHONY: test

test: build/copyin
	printf "" | ./build/copyin > build/results.txt 2> build/error.txt
	diff tests/no-word.expected build/results.txt
	test ! -s build/error.txt

	printf "hello" | ./build/copyin > build/results.txt 2> build/error.txt
	diff tests/one-word.expected build/results.txt
	test ! -s build/error.txt

	printf "hello\nworld\n" | ./build/copyin > build/results.txt 2> build/error.txt
	diff tests/two-word.expected build/results.txt
	test ! -s build/error.txt
