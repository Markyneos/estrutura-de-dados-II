#include <stdio.h>

int mult_aux(int a, int b, int c) {
	if (c == b - 1) {
		return a;
	}
	else {
		return mult_aux(a + a, b, c + 1);
	}
}
int mult(int a, int b) {
	return mult_aux(a, b, 0);
}
