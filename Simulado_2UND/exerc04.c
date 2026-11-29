/*
Questão 04. Análise de Empréstimo Pessoal (Cap. 4) - Um banco aprova empréstimos
pessoais seguindo as regras: o cliente deve ter entre 18 e 70 anos (inclusive) e renda mensal
de pelo menos R$ 2.000,00; além disso, o valor solicitado não pode ultrapassar 10 vezes a
renda. Escreva um programa que leia a idade, a renda e o valor solicitado e exiba
"Empréstimo aprovado!", "Valor acima do limite permitido." (quando o cliente atende às
condições de idade e renda, mas pede valor alto demais) ou "Empréstimo negado." nos
demais casos.
*/

#include <stdio.h>

int main(void) {
    int idade;
    float renda, valorSolicitado;

    printf("Digite a idade do cliente: ");
    scanf("%d", &idade);

    printf("Digite a renda mensal (R$): ");
    scanf("%f", &renda);

    printf("Digite o valor solicitado (R$): ");
    scanf("%f", &valorSolicitado);

    /* Verifica primeiro os critérios básicos de idade e renda mínima */
    if (idade >= 18 && idade <= 70 && renda >= 2000.0f) {
        if (valorSolicitado <= 10.0f * renda) {
            printf("Empréstimo aprovado!\n");
        } else {
            printf("Valor acima do limite permitido.\n");
        }
    } else {
        printf("Empréstimo negado.\n");
    }

    return 0;
}
