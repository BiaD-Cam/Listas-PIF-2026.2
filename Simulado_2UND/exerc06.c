/*
Questão 06. Rastreamento de Função Recursiva (Cap. 5) - Considere a função recursiva a
seguir. Qual é o valor retornado pela chamada f(4)?
int f(int n) {
    if (n <= 1) return 1;
    return n + f(n - 1);
}
a) 10
b) 24
c) 6
d) 4
*/

#include <stdio.h>

int main(void) {
    /*
     * Resposta correta: a) 10
     *
     * Justificativa (rastreamento):
     * f(4) = 4 + f(3)
     * f(3) = 3 + f(2)
     * f(2) = 2 + f(1)
     * f(1) = 1 (caso base)
     * Desempilhando: f(2) = 2 + 1 = 3 -> f(3) = 3 + 3 = 6 -> f(4) = 4 + 6 = 10.
     */
    printf("Alternativa a) 10\n");
    return 0;
}
