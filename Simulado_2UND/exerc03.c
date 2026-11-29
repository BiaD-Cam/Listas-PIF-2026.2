/*
Questão 03. Controle de Ingressos de Cinema (Cap. 4) - Um cinema vende ingressos a R$40,00. Pessoas com menos de 12 anos ou com mais de 60 anos pagam metade do valor. Às quartas-feiras, todos os clientes pagam metade do valor (o desconto não é acumulativo). Escreva um programa em C que leia a idade do cliente e o dia da semana (1 = Domingo, ..., 7 = Sábado) e exiba o valor do ingresso.
*/

#include <stdio.h>

int main(void) {
    int idade, dia;
    float valorIngresso = 40.0f;

    printf("Digite a idade do cliente: ");
    scanf("%d", &idade);

    printf("Digite o dia da semana (1 = Domingo, 2 = Segunda, 3 = Terça, 4 = Quarta, 5 = Quinta, 6 = Sexta, 7 = Sábado): ");
    scanf("%d", &dia);

    if (idade < 12 || idade > 60 || dia == 4) {
        valorIngresso = valorIngresso / 2.0f;
    }

    printf("Valor do ingresso: R$ %.2f\n", valorIngresso);

    return 0;
}
