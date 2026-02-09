#include <stdio.h>
#include <stdlib.h> 
#include <math.h>

int contarDigitosRecursivo(int numero);

int main() {
    int numero;

    printf("Digite um numero inteiro para contar seus digitos: ");
    scanf("%d", &numero);

    int quantidade = contarDigitosRecursivo(numero);

    printf("O numero %d possui %d digito(s).\n", numero, quantidade);
    return 0;
}

int contarDigitosRecursivo(int numero) {
    int npositivo = abs(numero);

    if (npositivo < 10) {
        return 1;
    }

    return 1 + contarDigitosRecursivo(npositivo / 10);
}