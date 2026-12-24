#include <stdio.h>
#include <stdlib.h>

int main(int argc, char **argv) {
  const char *name = argc > 1 ? argv[1] : getenv("GREETING");

  if (!name)
    name = "World";
  printf("Hello, %s!", name);
  return 0;
}
