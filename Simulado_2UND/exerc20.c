/*
Questão 20. Duração de Sessões (Estruturas por Valor) (Cap. 8) - Defina a estrutura
Horario com hora e minuto. Crie a função int duracao (Horario ini, Horario fim), que recebe
duas estruturas por valor e devolve a duração em minutos (considere que ambos os horários
são do mesmo dia). Na main(), leia o horário de início e o de fim de uma sessão de cinema e
exiba a duração em minutos e no formato XhYYmin.
*/

#include <stdio.h>

typedef struct {
    int hora;
    int minuto;
} Horario;

/* Protótipo da função declarado antes da main() */
int duracao(Horario ini, Horario fim);

int main(void) {
    Horario inicio, fim;
    int totalMinutos, horas, minutos;

    printf("Digite o horario de inicio (hora minuto): ");
    scanf("%d %d", &inicio.hora, &inicio.minuto);

    printf("Digite o horario de fim (hora minuto): ");
    scanf("%d %d", &fim.hora, &fim.minuto);

    totalMinutos = duracao(inicio, fim);
    horas = totalMinutos / 60;
    minutos = totalMinutos % 60;

    printf("Duracao: %d minutos (%dh%02dmin)\n", totalMinutos, horas, minutos);

    return 0;
}

int duracao(Horario ini, Horario fim) {
    int minInicio = ini.hora * 60 + ini.minuto;
    int minFim = fim.hora * 60 + fim.minuto;
    return minFim - minInicio;
}
