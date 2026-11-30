/*
Questão 04. Dias Corridos no Ano - Inicialize o vetor int dmes [12] =
{31,28,31,30,31,30,31,31,30,31,30,31}. Leia uma data (dia e mês, desconsiderando anos
bissextos) e informe quantos dias se passaram desde 1º de janeiro até essa data e quantos
dias faltam para o fim do ano.
*/

#include <stdio.h>

int main(void) {
    int dmes[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    int dia, mes, diasPassados = 0;

    printf("Digite o dia e o mês: ");
    scanf("%d %d", &dia, &mes);

    if (mes < 1 || mes > 12 || dia < 1 || dia > dmes[mes - 1]) {
        printf("Data inválida!\n");
        return 1;
    }

    for (int i = 0; i < mes - 1; i++) {
        diasPassados += dmes[i];
    }
    diasPassados += dia;

    printf("Dias passados desde 1 de janeiro: %d\n", diasPassados);
    printf("Dias que faltam para o fim do ano: %d\n", 365 - diasPassados);

    return 0;
}
