#include <stdio.h>
#include <stdlib.h>

int main() {
  FILE *p;
  if ((p=fopen("test.txt", "r"))==NULL) {
    printf("Arquivo não encontrado.\n");
  }
  else {

  }

  fclose(p);
  return 0;
}
