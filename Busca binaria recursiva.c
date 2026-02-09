#include <stdio.h>

int buscar(int vetor[], int inicio, int fim, int alvo) {

    if (inicio > fim) {
        return -1;
    }

    int meio = inicio + (fim - inicio) / 2;

    if (vetor[meio] == alvo) {
        return meio;
    }

    if (alvo < vetor[meio]) {
        return buscar(vetor, inicio, meio - 1, alvo);
    } else {
        return buscar(vetor, meio + 1, fim, alvo);
    }
}

int main() {
    int vetor[] = {2, 4, 8, 16, 32, 64, 128, 256, 0, 999};
    int tamanho = sizeof(vetor) / sizeof(vetor[0]);
    int alvo;

    printf("Vetor: ");
    for (int i = 0; i < tamanho; i++) {
        printf("%d ", vetor[i]);
    }
    printf("\n");

    printf("Digite o numero que deseja encontrar: ");
    scanf("%d", &alvo);

    int encontrado = buscar(vetor, 0, tamanho - 1, alvo);

    if (encontrado != -1) {
        printf("Numero %d encontrado no indice %d.\n", alvo, encontrado);
    } else {
        printf("Numero %d nao foi encontrado no vetor.\n", alvo);
    }

    return 0;
}