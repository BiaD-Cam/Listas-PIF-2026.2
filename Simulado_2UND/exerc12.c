/*
Questão 12. Temperaturas da Semana (Vetores) (Cap. 7) - Declare #define TAM 10 e um
vetor de float. Leia as temperaturas máximas de TAM dias e exiba a temperatura média, a
maior temperatura com o número da posição em que ela ocorreu e quantos dias ficaram
acima da média.
*/

#include <stdio.h>

#define TAM 10

int main(void) {
    float temperaturas[TAM];
    float soma = 0.0f, media, maior;
    int posMaior = 0, acimaMedia = 0;

    for (int i = 0; i < TAM; i++) {
        printf("Digite a temperatura maxima do dia %d: ", i + 1);
        scanf("%f", &temperaturas[i]);
        soma += temperaturas[i];

        if (i == 0 || temperaturas[i] > maior) {
            maior = temperaturas[i];
            posMaior = i;
        }
    }

    media = soma / TAM;

    for (int i = 0; i < TAM; i++) {
        if (temperaturas[i] > media) {
            acimaMedia++;
        }
    }

    printf("\nTemperatura media: %.2f\n", media);
    printf("Maior temperatura: %.2f (posicao %d no vetor / dia %d)\n", maior, posMaior, posMaior + 1);
    printf("Quantidade de dias acima da media: %d\n", acimaMedia);

    return 0;
}
