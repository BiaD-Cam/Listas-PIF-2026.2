/*
Questão 19. Níveis de Acesso com Enumeração (Cap. 8) - Defina typedef enum { VISITANTE = 1, USUARIO, ADMIN } Nivel e uma estrutura Usuario com nome e nível. Leia os
dados de um usuário e, usando switch-case sobre o nível, exiba suas permissões: Visitante, "apenas leitura"; Usuário, "leitura e escrita"; Administrador, "leitura, escrita e gerenciamento
de usuários". Trate níveis inválidos com default.
*/

#include <stdio.h>

typedef enum {
    VISITANTE = 1,
    USUARIO,
    ADMIN
} Nivel;

typedef struct {
    char nome[50];
    Nivel nivel;
} Usuario;

int main(void) {
    Usuario u;
    int nivelInput;

    printf("Digite o nome do usuário: ");
    scanf(" %49[^\n]", u.nome);

    printf("Digite o nível de acesso (1 - Visitante, 2 - Usuário, 3 - Administrador): ");
    scanf("%d", &nivelInput);
    u.nivel = (Nivel)nivelInput;

    printf("Usuário: %s | Permissões: ", u.nome);
    switch (u.nivel) {
        case VISITANTE:
            printf("apenas leitura\n");
            break;
        case USUARIO:
            printf("leitura e escrita\n");
            break;
        case ADMIN:
            printf("leitura, escrita e gerenciamento de usuários\n");
            break;
        default:
            printf("nível inválido\n");
            break;
    }

    return 0;
}
