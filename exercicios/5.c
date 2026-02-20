#include <stdio.h>

int primo(int n, int i) {
  if (i == 1 || i > n / 2) {
    return 1;
  } else {
    if (n % i == 0) {
      return 0;
    } else {
      return primo(n, i + 1);
    }
  }
}
int verificarSeEhPrimo(int n) {
  if (n <= 1) {
    return 0;
  }
  return primo(n, 2);
}

int main() {
  int n = 0;
  printf("Digite um número inteiro positivo: ");
  scanf("%d", &n);

  if (verificarSeEhPrimo(n)) {
    printf("O número %d é primo\n", n);
  }
  else {
    printf("O número %d não é primo\n", n);
  }

  return 0;
}
