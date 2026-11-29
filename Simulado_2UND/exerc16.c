/*
Questão 16. Atribuição de Estruturas (Cap. 8) - Observe o código a seguir e assinale a
saída gerada:
typedef struct { int x, y; } P;
P a = {1, 2}, b;
b = a;
b.x = 9;
printf("%d %d\n", a.x, b.x);
a) 9 9
b) 1 1
c) 1 9
d) Erro de compilação, pois estruturas não podem ser atribuídas.
*/

#include <stdio.h>

int main(void) {
    /*
     * Resposta correta: c) 1 9
     *
     * Justificativa:
     * Em C, a atribuição b = a entre estruturas do mesmo tipo realiza uma cópia
     * independente de todos os membros de a para b. Ao modificar b.x = 9, apenas
     * o campo da estrutura b é alterado, permanecendo a.x = 1.
     */
    printf("Alternativa c) 1 9\n");
    return 0;
}
