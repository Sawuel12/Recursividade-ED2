#include <stdio.h>
#include <stdlib.h> 

int calculaTamanho(char palavra[]) {
    int tamanho = 0;
    while (palavra[tamanho] != '\0') {
        tamanho++;
    }
    return tamanho;
}

char ConverteMinuscula(char c) {
    if (c >= 'A' && c <= 'Z') {
        return c + 32;
    }
    return c;
}

int palindromo(char palavra[], int inicio, int fim) {
    if (inicio >= fim) {
        return 1;
    }

    if (ConverteMinuscula(palavra[inicio]) != ConverteMinuscula(palavra[fim])) {
        return 0;
    }

    return palindromo(palavra, inicio + 1, fim - 1);
}

int Verifica(char palavra[]) {
    int tamanho = calculaTamanho(palavra);
    
    if (tamanho == 0) {
        return 1;
    }
    
    return palindromo(palavra, 0, tamanho - 1);
}


int main() {
    char palavra[100];

    printf("Digite uma palavra para verificar se e um palindromo: ");
    scanf("%s", palavra);

    if (Verifica(palavra)) {
        printf("A palavra \"%s\" e um palindromo!\n", palavra);
    } else {
        printf("A palavra \"%s\" nao e um palindromo.\n", palavra);
    }

    return 0;
}