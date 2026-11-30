/*
Questão 23. Estacionamento - Defina a estrutura Hora (hora e minuto) e a estrutura Veiculo
(placa, entrada e saída, ambas do tipo Hora). A tarifa é de R$ 5,00 por hora, e cada fração de
hora é cobrada como hora cheia. Leia os dados de um veículo, calcule o tempo de
permanência com uma função e exiba o valor a pagar.
*/

#include <stdio.h>

typedef struct {
    int hora;
    int minuto;
} Hora;

typedef struct {
    char placa[10];
    Hora entrada;
    Hora saida;
} Veiculo;

int tempoPermanencia(Veiculo v);

int main(void) {
    Veiculo v;
    int minutosTotais, horasCobradas;

    printf("Placa do veiculo: ");
    scanf("%9s", v.placa);

    printf("Hora e minuto de entrada: ");
    scanf("%d %d", &v.entrada.hora, &v.entrada.minuto);

    printf("Hora e minuto de saida: ");
    scanf("%d %d", &v.saida.hora, &v.saida.minuto);

    minutosTotais = tempoPermanencia(v);
    horasCobradas = (minutosTotais + 59) / 60;
    if (horasCobradas == 0) horasCobradas = 1;

    printf("\nVeiculo: %s | Permanência: %d min | Valor a pagar: R$ %.2f\n",
           v.placa, minutosTotais, horasCobradas * 5.0f);

    return 0;
}

int tempoPermanencia(Veiculo v) {
    int minEnt = v.entrada.hora * 60 + v.entrada.minuto;
    int minSai = v.saida.hora * 60 + v.saida.minuto;
    return minSai - minEnt;
}
