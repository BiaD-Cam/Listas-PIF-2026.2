/*
Questão 13. Contador de Vogais e Consoantes - Leia uma frase com gets() e utilize strlen()
para percorrê-la. Exiba a quantidade de vogais, de consoantes e de espaços. Considere
letras maiúsculas e minúsculas.
*/

#include <stdio.h>
#include <string.h>

char *gets(char *s);

int main(void) {
    char frase[256];
    int vogais = 0, consoantes = 0, espacos = 0;

    printf("Digite uma frase: ");
    gets(frase);

    size_t tam = strlen(frase);
    for (size_t i = 0; i < tam; i++) {
        char c = frase[i];
        if (c == ' ') {
            espacos++;
        } else if ((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z')) {
            char min = (c >= 'A' && c <= 'Z') ? (char)(c + ('a' - 'A')) : c;
            if (min == 'a' || min == 'e' || min == 'i' || min == 'o' || min == 'u') {
                vogais++;
            } else {
                consoantes++;
            }
        }
    }

    printf("Vogais: %d\n", vogais);
    printf("Consoantes: %d\n", consoantes);
    printf("Espaços: %d\n", espacos);

    return 0;
}
