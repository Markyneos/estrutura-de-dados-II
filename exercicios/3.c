#include <stdio.h>

int verificar(int *a, int n, int i, int v) {
  if (a[i] == v) {
    return 1;
  } else if (i == n - 1) {
    return 0;
  } else {
    return verificar(a, n, i + 1, v);
  }
}
int verificarSeExiste(int *a, int v, int n) {
  return verificar(a, n, 0, v);
}

int main() {
  int arr[] = {5, 9, 10, 2, 4};
  int n1 = 8;
  int n2 = 10;

  if (verificarSeExiste(arr, n1, 5)) {
    printf("O número %d está dentro do vetor 'arr'\n", n1);
  }
  else {
    printf("O número %d não está no vetor 'arr'\n", n1);
  }
  if (verificarSeExiste(arr, n2, 5)) {
    printf("O número %d está dentro do vetor 'arr'\n", n2);
  }
  else {
    printf("O número %d não está no vetor 'arr'\n", n2);
  }

  return 0;
}
