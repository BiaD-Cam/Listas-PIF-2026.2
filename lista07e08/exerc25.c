/*
Questão 25. Meses com Enumeração - Declare enum Mes { Jan=1, Fev, Mar, Abr, Mai,
Jun, Jul, Ago, Set, Out, Nov, Dez }. Leia o número de um mês e exiba seu nome por extenso
usando switch. Em seguida, percorra todos os meses com um for e imprima o número de dias
de cada um (use o vetor dmes).
*/

#include <stdio.h>

enum Mes {
    Jan = 1, Fev, Mar, Abr, Mai, Jun,
    Jul, Ago, Set, Out, Nov, Dez
};

int main(void) {
    int dmes[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    const char *nomes[12] = {
        "Janeiro", "Fevereiro", "Marco", "Abril", "Maio", "Junho",
        "Julho", "Agosto", "Setembro", "Outubro", "Novembro", "Dezembro"
    };
    int m;

    printf("Digite o número do mês (1 a 12): ");
    scanf("%d", &m);

    switch ((enum Mes)m) {
        case Jan: printf("Janeiro\n"); break;
        case Fev: printf("Fevereiro\n"); break;
        case Mar: printf("Março\n"); break;
        case Abr: printf("Abril\n"); break;
        case Mai: printf("Maio\n"); break;
        case Jun: printf("Junho\n"); break;
        case Jul: printf("Julho\n"); break;
        case Ago: printf("Agosto\n"); break;
        case Set: printf("Setembro\n"); break;
        case Out: printf("Outubro\n"); break;
        case Nov: printf("Novembro\n"); break;
        case Dez: printf("Dezembro\n"); break;
        default:  printf("Mês inválido!\n"); break;
    }

    printf("\nDias por mês:\n");
    for (int i = Jan; i <= Dez; i++) {
        printf("%s: %d dias\n", nomes[i - 1], dmes[i - 1]);
    }

    return 0;
}
