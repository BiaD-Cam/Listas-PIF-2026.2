/*
Questão 08. Matriz Transposta - Leia uma matriz 3x4 de inteiros e gere sua transposta em
uma matriz 4x3. Imprima a original e a transposta lado a lado ou uma após a outra.
*/

#include <stdio.h>

int main(void) {
    int orig[3][4], transp[4][3];

    printf("Digite os elementos da matriz 3x4:\n");
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 4; j++) {
            scanf("%d", &orig[i][j]);
            transp[j][i] = orig[i][j];
        }
    }

    printf("\nMatriz Original (3x4):\n");
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 4; j++) {
            printf("%4d ", orig[i][j]);
        }
        printf("\n");
    }

    printf("\nMatriz Transposta (4x3):\n");
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 3; j++) {
            printf("%4d ", transp[i][j]);
        }
        printf("\n");
    }

    return 0;
}
