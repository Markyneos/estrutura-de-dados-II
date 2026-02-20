#include <stdio.h>

int numero(int *a, int n) {
  if (a[n] == -1) {
    return n + 1;
  } else {
    return numero(a, n + 1);
  }
}
int numeroDeElementos(int *a) { 
  return numero(a, 0);
}

int main() {
  int arr[] = {1, 2, 3, 4, -1};
  printf("O array 'arr' tem %d elementos\n", numeroDeElementos(arr));

  return 0;
}
