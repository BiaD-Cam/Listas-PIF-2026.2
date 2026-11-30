/*
Questão 12. Jogo da Velha (questão avançada) - Represente o tabuleiro com uma matriz
char tab[3][3] iniciada com espaços. Dois jogadores (X e O) se alternam informando linha e
coluna (de 0 a 2), rejeitando posições já ocupadas ou fora do tabuleiro. Após cada jogada,
imprima o tabuleiro e use uma função para verificar se houve vencedor (linha, coluna ou
diagonal) ou empate.
*/

#include <stdio.h>

void imprimirTabuleiro(char tab[3][3]);
char verificarVencedor(char tab[3][3]);

int main(void) {
    char tab[3][3] = {
        {' ', ' ', ' '},
        {' ', ' ', ' '},
        {' ', ' ', ' '}
    };
    int jogadas = 0, linha, coluna;
    char vencedor = ' ';

    while (jogadas < 9 && vencedor == ' ') {
        char jogador = (jogadas % 2 == 0) ? 'X' : 'O';
        printf("\nJogador %c - Informe linha e coluna (0 a 2): ", jogador);
        scanf("%d %d", &linha, &coluna);

        if (linha < 0 || linha > 2 || coluna < 0 || coluna > 2) {
            printf("Posição fora do tabuleiro! Tente novamente.\n");
            continue;
        }
        if (tab[linha][coluna] != ' ') {
            printf("Posição já ocupada! Tente novamente.\n");
            continue;
        }

        tab[linha][coluna] = jogador;
        jogadas++;
        imprimirTabuleiro(tab);
        vencedor = verificarVencedor(tab);
    }

    if (vencedor != ' ') {
        printf("\nVencedor: Jogador %c!\n", vencedor);
    } else {
        printf("\nEmpate (Deu velha)!\n");
    }

    return 0;
}

void imprimirTabuleiro(char tab[3][3]) {
    printf("\n");
    for (int i = 0; i < 3; i++) {
        printf(" %c | %c | %c \n", tab[i][0], tab[i][1], tab[i][2]);
        if (i < 2) printf("---|---|---\n");
    }
}

char verificarVencedor(char tab[3][3]) {
    for (int i = 0; i < 3; i++) {
        if (tab[i][0] != ' ' && tab[i][0] == tab[i][1] && tab[i][1] == tab[i][2])
            return tab[i][0];
        if (tab[0][i] != ' ' && tab[0][i] == tab[1][i] && tab[1][i] == tab[2][i])
            return tab[0][i];
    }
    if (tab[0][0] != ' ' && tab[0][0] == tab[1][1] && tab[1][1] == tab[2][2])
        return tab[0][0];
    if (tab[0][2] != ' ' && tab[0][2] == tab[1][1] && tab[1][1] == tab[2][0])
        return tab[0][2];

    return ' ';
}
