#include <stdio.h>

int eVogal(char c) {

    if (c >= 'A' && c <= 'Z') {
        c = c + 32;
    }

    if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u') {
        return 1;
    }

    return 0;
}

int contaVogais(char str[]) {
    if (str[0] == '\0') {
        return 0;
    }

    return eVogal(str[0]) + contaVogais(str + 1);
}

int main() {
    char texto[256];

    printf("Digite uma palavra ou frase para contar as vogais: ");

    fgets(texto, sizeof(texto), stdin);

    int totalDeVogais = contaVogais(texto);

    printf("O texto digitado contem %d vogal(is).\n", totalDeVogais);

    return 0;
}