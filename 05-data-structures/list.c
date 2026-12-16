#include "stdio.h"
#include <stdlib.h>

int main(void) {

  int *list = malloc(3 * sizeof(int));

  for (int i = 0; i < 3; i++) {
    printf("%i\n", list[i]);
  }
}
