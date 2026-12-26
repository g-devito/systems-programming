CC = cc
CFLAGS = -std=c17 -O0 -Wall -Wextra -g -fsanitize=address,undefined

build/copyin: build/copyin.o
	$(CC) $(CFLAGS) build/copyin.o -o build/copyin

build/copyin.o: copyin.c 
	mkdir -p build
	$(CC) $(CFLAGS) -c copyin.c -o build/copyin.o

.PHONY: test

test: build/copyin
	./build/copyin < . ; test $$? -eq 1
	printf "test" | ./build/copyin > /dev/full ; test $$? -eq 1

	printf "" | ./build/copyin > build/results.txt 2> build/error.txt; test $$? -eq 0
	diff tests/no-word.expected build/results.txt
	test ! -s build/error.txt
	

	printf "hello" | ./build/copyin > build/results.txt 2> build/error.txt; test $$? -eq 0
	diff tests/one-word.expected build/results.txt
	test ! -s build/error.txt

	printf "hello\nworld\n" | ./build/copyin > build/results.txt 2> build/error.txt; test $$? -eq 0
	diff tests/two-word.expected build/results.txt
	test ! -s build/error.txt
