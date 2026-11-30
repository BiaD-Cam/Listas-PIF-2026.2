/*
Questão 10. Gerador de Jogos de Loteria - Declare int jogos[JOGOS][6] com #define
JOGOS 5. Gere, para cada linha, 6 dezenas aleatórias entre 1 e 60 usando rand()%60+1,
garantindo que não haja dezenas repetidas dentro do mesmo jogo. Ao final, imprima os jogos,
um por linha.
*/

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define JOGOS 5

int main(void) {
    int jogos[JOGOS][6];

    srand((unsigned int)time(NULL));

    for (int i = 0; i < JOGOS; i++) {
        for (int j = 0; j < 6; j++) {
            int dezena, repetida;
            do {
                dezena = rand() % 60 + 1;
                repetida = 0;
                for (int k = 0; k < j; k++) {
                    if (jogos[i][k] == dezena) {
                        repetida = 1;
                        break;
                    }
                }
            } while (repetida);
            jogos[i][j] = dezena;
        }
    }

    for (int i = 0; i < JOGOS; i++) {
        printf("Jogo %d: ", i + 1);
        for (int j = 0; j < 6; j++) {
            printf("%02d ", jogos[i][j]);
        }
        printf("\n");
    }

    return 0;
}
