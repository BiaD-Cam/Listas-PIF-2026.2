/*
Questão 26. Pedidos e Status - Defina typedef enum { PENDENTE, PAGO, ENTREGUE }
Status e a estrutura Pedido (código, valor e status). Leia 6 pedidos em um vetor, mude o
status de um pedido informado pelo usuário e exiba ao final quantos pedidos e qual valor total
existem em cada status.
*/

#include <stdio.h>

typedef enum {
    PENDENTE,
    PAGO,
    ENTREGUE
} Status;

typedef struct {
    int codigo;
    float valor;
    Status status;
} Pedido;

int main(void) {
    Pedido pedidos[6];
    int codBusca, novoStatus;
    int qtd[3] = {0, 0, 0};
    float total[3] = {0.0f, 0.0f, 0.0f};

    for (int i = 0; i < 6; i++) {
        int st;
        printf("Pedido %d - Código: ", i + 1);
        scanf("%d", &pedidos[i].codigo);
        printf("Valor: R$ ");
        scanf("%f", &pedidos[i].valor);
        printf("Status (0-PENDENTE, 1-PAGO, 2-ENTREGUE): ");
        scanf("%d", &st);
        pedidos[i].status = (Status)st;
    }

    printf("\nInforme o código do pedido para alterar o status: ");
    scanf("%d", &codBusca);
    printf("Novo status (0-PENDENTE, 1-PAGO, 2-ENTREGUE): ");
    scanf("%d", &novoStatus);

    for (int i = 0; i < 6; i++) {
        if (pedidos[i].codigo == codBusca) {
            pedidos[i].status = (Status)novoStatus;
        }
        qtd[pedidos[i].status]++;
        total[pedidos[i].status] += pedidos[i].valor;
    }

    printf("\nPENDENTE: %d pedido(s) | Total: R$ %.2f\n", qtd[PENDENTE], total[PENDENTE]);
    printf("PAGO:     %d pedido(s) | Total: R$ %.2f\n", qtd[PAGO], total[PAGO]);
    printf("ENTREGUE: %d pedido(s) | Total: R$ %.2f\n", qtd[ENTREGUE], total[ENTREGUE]);

    return 0;
}
