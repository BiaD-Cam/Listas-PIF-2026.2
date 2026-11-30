/*
Questão 06. Soma de Matrizes - Leia duas matrizes 3x3 de inteiros e armazene a soma
delas em uma terceira matriz. Exiba as três matrizes em formato de tabela, com as linhas
alinhadas.
*/

#include <stdio.h>

int main(void) {
    int a[3][3], b[3][3], c[3][3];

    printf("Digite os elementos da matriz A (3x3):\n");
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    printf("Digite os elementos da matriz B (3x3):\n");
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            scanf("%d", &b[i][j]);
            c[i][j] = a[i][j] + b[i][j];
        }
    }

    printf("\nMatriz A:\n");
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) printf("%4d ", a[i][j]);
        printf("\n");
    }

    printf("\nMatriz B:\n");
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) printf("%4d ", b[i][j]);
        printf("\n");
    }

    printf("\nMatriz Soma (A + B):\n");
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) printf("%4d ", c[i][j]);
        printf("\n");
    }

    return 0;
}
