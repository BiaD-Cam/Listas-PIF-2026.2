/*
Questão 17. Nome Completo - Leia o primeiro nome e o sobrenome em duas strings
separadas. Use strcpy() e strcat() para montar, em uma terceira string, o nome no formato
"Sobrenome, Nome" e exiba-o com puts(), junto com a quantidade de caracteres (strlen()).
*/

#include <stdio.h>
#include <string.h>

int main(void) {
    char nome[50], sobrenome[50], completo[105];

    printf("Digite o primeiro nome: ");
    scanf("%49s", nome);

    printf("Digite o sobrenome: ");
    scanf("%49s", sobrenome);

    strcpy(completo, sobrenome);
    strcat(completo, ", ");
    strcat(completo, nome);

    puts(completo);
    printf("Quantidade de caracteres: %zu\n", strlen(completo));

    return 0;
}
