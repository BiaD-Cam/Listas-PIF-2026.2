/*
Questão 15. Minhas Próprias Funções de String - Sem usar as funções de string.h,
implemente int meuStrlen(char s[]), void inverte(char s[]), que inverte a string no próprio
vetor, e void removeChar(char s[], int pos), que remove o caractere da posição pos
deslocando os seguintes para a esquerda. Teste as três na main() com uma string lida pelo
usuário.
*/

#include <stdio.h>

int meuStrlen(char s[]);
void inverte(char s[]);
void removeChar(char s[], int pos);

int main(void) {
    char texto[100];
    int pos;

    printf("Digite uma string: ");
    scanf(" %99[^\n]", texto);

    printf("Tamanho (meuStrlen): %d\n", meuStrlen(texto));

    inverte(texto);
    printf("String invertida: %s\n", texto);

    inverte(texto);
    printf("Digite a posição do caractere a remover (0 a %d): ", meuStrlen(texto) - 1);
    scanf("%d", &pos);

    removeChar(texto, pos);
    printf("String após remoção: %s\n", texto);

    return 0;
}

int meuStrlen(char s[]) {
    int i = 0;
    while (s[i] != '\0') {
        i++;
    }
    return i;
}

void inverte(char s[]) {
    int i = 0;
    int j = meuStrlen(s) - 1;
    while (i < j) {
        char aux = s[i];
        s[i] = s[j];
        s[j] = aux;
        i++;
        j--;
    }
}

void removeChar(char s[], int pos) {
    int tam = meuStrlen(s);
    if (pos < 0 || pos >= tam) {
        return;
    }
    for (int i = pos; i < tam; i++) {
        s[i] = s[i + 1];
    }
}
