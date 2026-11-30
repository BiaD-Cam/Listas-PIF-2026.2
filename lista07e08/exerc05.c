/*
Questão 05. Funções que Recebem Vetores - Crie as funções int somaVetor (int v[], int n),
int maiorValor (int v[], int n) e int buscaValor (int v[], int n, int x), esta última devolvendo a
posição da primeira ocorrência de x ou -1 se não existir. Na main(), leia um vetor de 8 inteiros,
chame as três funções e exiba os resultados.
*/

#include <stdio.h>

int somaVetor(int v[], int n);
int maiorValor(int v[], int n);
int buscaValor(int v[], int n, int x);

int main(void) {
    int v[8], x, pos;

    for (int i = 0; i < 8; i++) {
        printf("Digite o elemento [%d]: ", i);
        scanf("%d", &v[i]);
    }

    printf("Digite o valor x para buscar: ");
    scanf("%d", &x);

    printf("Soma do vetor: %d\n", somaVetor(v, 8));
    printf("Maior valor: %d\n", maiorValor(v, 8));

    pos = buscaValor(v, 8, x);
    if (pos != -1) {
        printf("Valor %d encontrado na posição %d.\n", x, pos);
    } else {
        printf("Valor %d não encontrado (-1).\n", x);
    }

    return 0;
}

int somaVetor(int v[], int n) {
    int soma = 0;
    for (int i = 0; i < n; i++) {
        soma += v[i];
    }
    return soma;
}

int maiorValor(int v[], int n) {
    int maior = v[0];
    for (int i = 1; i < n; i++) {
        if (v[i] > maior) {
            maior = v[i];
        }
    }
    return maior;
}

int buscaValor(int v[], int n, int x) {
    for (int i = 0; i < n; i++) {
        if (v[i] == x) {
            return i;
        }
    }
    return -1;
}
