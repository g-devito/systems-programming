#include <stdio.h>

int main(/* int argc, char **argv */) {

  int c;
  while ((c = getchar()) != EOF) {
    putchar(c);

    if (ferror(stdout) != 0) {
      perror("stdout");
      return 1;
    }
  }

  if (fflush(stdout) == EOF) {
    perror("stdout");
    return 1;
  }

  if (ferror(stdin) != 0) {
    perror("stdin");
    return 1;
  }

  return 0;
}
