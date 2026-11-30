# Questão 05. Passagem de Parâmetros por Valor (Cap. 5) - Observe o programa abaixo e assinale o que será exibido na tela:
void troca(int a, int b) {
    int t = a;
    a = b;
    b = t;
}
int main() {
    int x = 3, y = 7;
    troca(x, y);
    printf("%d %d\n", x, y);
    return 0;
}
a) 7 3
b) 3 3
c) 7 7
d) 3 7
*/

#include <stdio.h>

int main(void) {

R: d) 3 7
Em C, a passagem de parâmetros padrão é feita por valor. A função troca() recebesó as  cópias dos valores de x e y nos parâmetros locais a e b. As alterações feitas dentro de troca() afetam somente essas cópias, mantendo x = 3 e y = 7 inalterados.
   