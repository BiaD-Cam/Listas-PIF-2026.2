/*
Questão 17. Tamanho de uma União (Cap. 8) - Considere a união abaixo, em um
compilador em que int ocupa 4 bytes e double ocupa 8 bytes. Qual é o valor de sizeof(Dado)?
typedef union {
    char c[8];
    int i;
    double d;
} Dado;
a) 20
b) 16
c) 12
d) 8
*/

#include <stdio.h>

int main(void) {
    /*
     * Resposta correta: d) 8
     *
     * Justificativa:
     * Diferente de uma struct, todos os membros de uma union compartilham o mesmo
     * endereço inicial de memória. Portanto, sizeof(Dado) corresponde ao tamanho
     * do maior membro da união: char c[8] (8 bytes), int i (4 bytes) e double d
     * (8 bytes), resultando em 8 bytes.
     */
    printf("Alternativa d) 8\n");
    return 0;
}
