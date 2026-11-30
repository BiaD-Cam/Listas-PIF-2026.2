/*
Questão 03. Frequência de Valores - Preencha um vetor de 30 posições com números
aleatórios entre 1 e 6 (simulando 30 lançamentos de um dado, com rand()%6+1). Use um
segundo vetor de 6 posições para contar quantas vezes cada face apareceu e imprima o
resultado no formato "Face 1: X vezes".
*/

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void) {
    int lancamentos[30];
    int frequencia[6] = {0};

    srand((unsigned int)time(NULL));

    for (int i = 0; i < 30; i++) {
        lancamentos[i] = rand() % 6 + 1;
        frequencia[lancamentos[i] - 1]++;
    }

    for (int i = 0; i < 6; i++) {
        printf("Face %d: %d vezes\n", i + 1, frequencia[i]);
    }

    return 0;
}
