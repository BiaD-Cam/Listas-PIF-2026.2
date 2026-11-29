/*
Questão 15. Lista de Convidados (Matriz de Strings) (Cap. 7) - Declare char convidados[5]
[30] e leia o nome de 5 convidados. Em seguida, leia um nome e, usando strcmp(), informe se
ele está na lista e em qual posição (de 1 a 5).
*/

#include <stdio.h>
#include <string.h>

int main(void) {
    char convidados[5][30];
    char busca[30];
    int encontrado = 0;

    for (int i = 0; i < 5; i++) {
        printf("Digite o nome do convidado %d: ", i + 1);
        scanf(" %29[^\n]", convidados[i]);
    }

    printf("\nDigite o nome a ser procurado: ");
    scanf(" %29[^\n]", busca);

    for (int i = 0; i < 5; i++) {
        if (strcmp(convidados[i], busca) == 0) {
            printf("Convidado encontrado na posicao %d da lista.\n", i + 1);
            encontrado = 1;
            break;
        }
    }

    if (!encontrado) {
        printf("Convidado nao esta na lista.\n");
    }

    return 0;
}
