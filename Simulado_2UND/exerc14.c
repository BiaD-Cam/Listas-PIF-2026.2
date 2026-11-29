/*
Questão 14. Cifra de César (Cap. 7) - Leia uma mensagem em letras maiúsculas (com
gets()) e um inteiro k. Criptografe a mensagem deslocando cada letra k posições no alfabeto,
voltando ao início após o Z (por exemplo, com k = 3 "ABC XYZ" vira "DEF ABC"). Caracteres
que não sejam letras devem ser mantidos. Exiba o resultado com puts().
*/

#include <stdio.h>

/* Declaração explícita caso o compilador utilize padrão C11 ou superior */
char *gets(char *s);

int main(void) {
    char mensagem[256];
    int k;

    printf("Digite a mensagem em letras maiusculas: ");
    gets(mensagem);

    printf("Digite o valor do deslocamento k: ");
    scanf("%d", &k);

    /* Normaliza o deslocamento para o intervalo [0, 25], inclusive para k negativo */
    int deslocamento = ((k % 26) + 26) % 26;

    for (int i = 0; mensagem[i] != '\0'; i++) {
        if (mensagem[i] >= 'A' && mensagem[i] <= 'Z') {
            mensagem[i] = (char)(((mensagem[i] - 'A' + deslocamento) % 26) + 'A');
        }
    }

    printf("Mensagem criptografada: ");
    puts(mensagem);

    return 0;
}
