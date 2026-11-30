/*
Questão 14. Palíndromo - Crie a função int ehPalindromo(char s[]) que devolve 1 se a string
for um palíndromo (por exemplo "arara", "radar") e 0 caso contrário. Na main(), leia uma
palavra e informe o resultado.
*/

#include <stdio.h>
#include <string.h>

int ehPalindromo(char s[]);

int main(void) {
    char palavra[100];

    printf("Digite uma palavra: ");
    scanf("%99s", palavra);

    if (ehPalindromo(palavra)) {
        printf("'%s' é um palíndromo.\n", palavra);
    } else {
        printf("'%s' não é um palíndromo.\n", palavra);
    }

    return 0;
}

int ehPalindromo(char s[]) {
    int esq = 0;
    int dir = (int)strlen(s) - 1;

    while (esq < dir) {
        if (s[esq] != s[dir]) {
            return 0;
        }
        esq++;
        dir--;
    }
    return 1;
}
