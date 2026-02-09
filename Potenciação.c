#include <stdio.h>
#include <stdlib.h>
#include <math.h>

long long int potencia(int base, int expoente);

int main() {
    int base, expoente;

    printf("Digite o valor da base (a): ");
    scanf("%d", &base);
    printf("Digite o valor do expoente (n), que deve ser >= 0: ");
    scanf("%d", &expoente);

    if (expoente < 0) {
        printf("Erro: O expoente e negativo.\n");
    } else {
        long long int resultado = potencia(base, expoente);

        printf("%d elevado a %d e: %lld \n", base, expoente, resultado);
    }

    return 0;
}

long long int potencia(int base, int expoente) {
    if (expoente == 0) {
        return 1;
    }

    return base * potencia(base, expoente - 1);
}