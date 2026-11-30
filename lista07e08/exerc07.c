/*
Questão 07. Diagonais da Matriz - Preencha uma matriz 4x4 com valores aleatórios entre 1
e 20. Exiba a matriz, a soma da diagonal principal, a soma da diagonal secundária e a soma
dos elementos acima da diagonal principal.
*/

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void) {
    int m[4][4];
    int somaPrincipal = 0, somaSecundaria = 0, somaAcima = 0;

    srand((unsigned int)time(NULL));

    printf("Matriz 4x4:\n");
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            m[i][j] = rand() % 20 + 1;
            printf("%4d ", m[i][j]);

            if (i == j) somaPrincipal += m[i][j];
            if (i + j == 3) somaSecundaria += m[i][j];
            if (j > i) somaAcima += m[i][j];
        }
        printf("\n");
    }

    printf("\nSoma da diagonal principal: %d\n", somaPrincipal);
    printf("Soma da diagonal secundaria: %d\n", somaSecundaria);
    printf("Soma dos elementos acima da diagonal principal: %d\n", somaAcima);

    return 0;
}
