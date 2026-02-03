#include <stdio.h>
#include <stdlib.h>
#include <math.h>

typedef struct Circ {
    double x, y, r;
} Circ;

Circ *criarCirc(double x, double y, double r) {
    Circ *c = malloc(sizeof(Circ));
    c->x = x;
    c->y = y;
    c->r = r;
    return c;
}

int verificarIntersecao(Circ *c1, Circ *c2) {
    
}

int main()
{
    //1 
    if (printf("Olá, mundo\n")) {
        
    }
    //2 
    Circ *c1 = criarCirc(0, 0, 1);
    Circ *c2 = criarCirc(2, 0, 1);
    printf("%d\n", verificarIntersecao(c1, c2));

    return 0;
}
