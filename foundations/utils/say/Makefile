CC = cc
CFLAGS = -std=c17 -Wall -Wextra -O0 -g -fsanitize=address,undefined

build/say: build/say.o
	$(CC) $(CFLAGS) build/say.o -o build/say

build/say.o: say.c
	mkdir -p build
	$(CC) $(CFLAGS) -c say.c -o build/say.o

.PHONY: test

test: build/say
	./build/say > build/results.txt 2> build/error.txt
	diff tests/no-word.expected build/results.txt
	test ! -s build/error.txt

	./build/say hello > build/results.txt 2> build/error.txt
	diff tests/one-word.expected build/results.txt
	test ! -s build/error.txt

	./build/say hello world > build/results.txt 2> build/error.txt
	diff tests/two-word.expected build/results.txt
	test ! -s build/error.txt

	./build/say a "" b > build/results.txt 2> build/error.txt
	diff tests/double-space.expected build/results.txt
	test ! -s build/error.txt

	./build/say "red fox" blue > build/results.txt 2> build/error.txt
	diff tests/three-word.expected build/results.txt
	test ! -s build/error.txt
