#include <stdio.h>

int maior_aux(int *a, int n, int i, int m) {
  if (i == n - 1) {
    return m;
  } else {
    if (a[i] > m) {
      m = a[i];
    }
    return maior_aux(a, n, i + 1, m);
  }
}
int maior(int *a, int n) { 
  return maior_aux(a, n, 0, a[0]);
}

int main() {
  int arr[] = {10, 4, 1, 8, 7};
  int x = maior(arr, 5);
  printf("Elementos: ");
  for (int i = 0; i < 5; i++) {
    printf("%d ", arr[i]);
  }
  printf("\nMaior elemento: %d\n", x);

  return 0;
}
