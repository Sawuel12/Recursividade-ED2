#include <stdio.h>

void sequenciaCollatz(int n) {
    printf("%d ", n);

    if (n == 1) {
        return;
    }

    if (n % 2 == 0) {
        sequenciaCollatz(n / 2);
    } else {
        sequenciaCollatz(3 * n + 1);
    }
}

int main() {
    int inicio;

    printf("Digite um numero inteiro positivo para iniciar a sequencia de Collatz: ");
    scanf("%d", &inicio);

    if (inicio < 1) {
        printf("Por favor, digite um numero maior ou igual a 1.\n");
    } else {
        printf("A sequencia de Collatz para %d e:\n", inicio);
        sequenciaCollatz(inicio);
        printf("\n");
    }

    return 0;
}