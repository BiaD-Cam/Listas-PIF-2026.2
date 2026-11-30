/*
Questão 16. Autenticação de Usuário - O sistema possui a senha "c@esar2026". Peça a
senha ao usuário, com no máximo 3 tentativas, e use strcmp() para validar. Informe "Acesso
liberado" ou "Acesso bloqueado" ao final. Se a senha digitada tiver menos de 6 caracteres,
avise com strlen() sem contar como tentativa.
*/

#include <stdio.h>
#include <string.h>

int main(void) {
    const char senhaCorreta[] = "c@esar2026";
    char tentativa[50];
    int tentativasUsadas = 0;
    int liberado = 0;

    while (tentativasUsadas < 3) {
        printf("Digite a senha: ");
        scanf("%49s", tentativa);

        if (strlen(tentativa) < 6) {
            printf("Aviso: a senha deve ter pelo menos 6 caracteres (não contou tentativa).\n");
            continue;
        }

        tentativasUsadas++;
        if (strcmp(tentativa, senhaCorreta) == 0) {
            liberado = 1;
            break;
        } else {
            printf("Senha incorreta! Tentativas restantes: %d\n", 3 - tentativasUsadas);
        }
    }

    if (liberado) {
        printf("Acesso liberado\n");
    } else {
        printf("Acesso bloqueado\n");
    }

    return 0;
}
