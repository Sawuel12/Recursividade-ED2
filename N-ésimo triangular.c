#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int NtRecrusivo(int n);

int main() {
    int numero;

    printf("Digite um numero inteiro positivo para calcular o seu triangular: ");
    scanf("%d", &numero);

    if (numero < 1) {
        printf("O numero deve ser maior ou igual a 1.\n");
    } else {
        int resultado = NtRecrusivo(numero);
        printf("O numero triangular de %d e: %d\n", numero, resultado);
    }

    return 0;
}

int NtRecrusivo(int n) {
    if (n == 1) {
        return 1;
    }
    return n + NtRecrusivo(n - 1);
}