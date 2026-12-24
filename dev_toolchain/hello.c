#include <stdlib.h>
#include "greet.h"

int main(int argc, char **argv) {
  const char *name = argc > 1 ? argv[1] : getenv("GREETING");

  greet(name);

  return 0;
}
