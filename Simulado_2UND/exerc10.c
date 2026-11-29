/*
Questão 10. Elementos de uma Matriz (Cap. 7) - Dada a matriz abaixo, qual é o valor
impresso pelo comando printf?
int m[3][3] = { {1, 2, 3},
                {4, 5, 6},
                {7, 8, 9} };
printf("%d\n", m[0][2] + m[1][1] + m[2][0]);
a) 12
b) 18
c) 15
d) 45
*/

#include <stdio.h>

int main(void) {
    /*
     * Resposta correta: c) 15
     *
     * Justificativa:
     * Os índices em C começam em 0 (diagonal secundária da matriz 3x3):
     * m[0][2] = 3 (linha 0, coluna 2)
     * m[1][1] = 5 (linha 1, coluna 1)
     * m[2][0] = 7 (linha 2, coluna 0)
     * Soma: 3 + 5 + 7 = 15.
     */
    printf("Alternativa c) 15\n");
    return 0;
}
