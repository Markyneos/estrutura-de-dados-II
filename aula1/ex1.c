#include <stdio.h>

typedef struct Aluno {
  char nome[10];
  double nota;
} Aluno;

int main() {
  Aluno alunos[10];
  for (int i = 0; i < 10; i++) {
    printf("Insira o nome do aluno n° %d: ", i+1);
    scanf("%s", alunos[i].nome);
    printf("Agora sua nota: ");
    scanf("%lf", &alunos[i].nota);
  }
  FILE *f;
  f = fopen("alunos.txt", "w+");
  for (int i = 0; i < 10; i++) {
    fputs(alunos[i].nome, f);
    fputs(" | ", f);
    char nota[5];
    sprintf(nota, "%.2f", alunos[i].nota);
    fputs(nota, f);
    fputs("\n", f);
  }

  fclose(f);
  return 0;
}
