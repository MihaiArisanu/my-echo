#include <stdio.h>
#include <stdlib.h>

void print(int argc, char **argv) {
  for (int i = 1; i < argc; i++) {
    printf("%s ", argv[i]);
  }

  printf("\n");
}

int main(int argc, char **argv) {
  if (argc > 1 && argv[1][0] == '-') {
    // Handle the posible flag argument
    switch (argv[1][1]) {
      case 'n':
      // -n flag: do not print the new line
      break;
       case 'e':
      // -e flag: enable interpretation of backslash escapes
      break;
      default: // // case: '-E' flag: do not enable interpretation of backslash escapes 
      break;
    }
  } 

  print(argc, argv);

  return EXIT_SUCCESS;
}
