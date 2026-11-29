/*
Questão 18. Cadastro de Funcionários (Vetor de Estruturas) (Cap. 8) - Defina, com
typedef struct, o tipo Funcionario com nome, código e salário. Leia os dados de 4
funcionários em um vetor e exiba o funcionário com maior salário, a média salarial e, para
cada funcionário com salário abaixo da média, o valor do salário após um reajuste de 10%.
*/

#include <stdio.h>

#define QTD 4

typedef struct {
    char nome[50];
    int codigo;
    float salario;
} Funcionario;

int main(void) {
    Funcionario funcs[QTD];
    float somaSalarios = 0.0f, media;
    int idxMaior = 0;

    for (int i = 0; i < QTD; i++) {
        printf("=== Funcionario %d ===\n", i + 1);
        printf("Nome: ");
        scanf(" %49[^\n]", funcs[i].nome);
        printf("Codigo: ");
        scanf("%d", &funcs[i].codigo);
        printf("Salario: R$ ");
        scanf("%f", &funcs[i].salario);

        somaSalarios += funcs[i].salario;

        if (funcs[i].salario > funcs[idxMaior].salario) {
            idxMaior = i;
        }
    }

    media = somaSalarios / QTD;

    printf("\nFuncionario com maior salario: %s (Codigo: %d) - R$ %.2f\n",
           funcs[idxMaior].nome, funcs[idxMaior].codigo, funcs[idxMaior].salario);
    printf("Media salarial: R$ %.2f\n", media);

    printf("\nFuncionarios com salario abaixo da media (reajuste de 10%%):\n");
    for (int i = 0; i < QTD; i++) {
        if (funcs[i].salario < media) {
            float novoSalario = funcs[i].salario * 1.10f;
            printf("%s (Codigo: %d) - Novo salario: R$ %.2f\n",
                   funcs[i].nome, funcs[i].codigo, novoSalario);
        }
    }

    return 0;
}
