/*
Questão 01. Notas da Turma - Declare #define TAM 10 e um vetor de float. Leia as notas de TAM alunos e exiba a média da turma, a maior nota, a menor nota e quantos alunos ficaram
com nota acima da média.
*/

#include <stdio.h>

#define TAM 10

int main(void) {
    float notas[TAM];
    float soma = 0.0f, media, maior, menor;
    int acimaMedia = 0;

    for (int i = 0; i < TAM; i++) {
        printf("Digite a nota do aluno %d: ", i + 1);
        scanf("%f", &notas[i]);
        soma += notas[i];

        if (i == 0) {
            maior = notas[i];
            menor = notas[i];
        } else {
            if (notas[i] > maior) maior = notas[i];
            if (notas[i] < menor) menor = notas[i];
        }
    }

    media = soma / TAM;

    for (int i = 0; i < TAM; i++) {
        if (notas[i] > media) {
            acimaMedia++;
        }
    }

    printf("\nMédia da turma: %.2f\n", media);
    printf("Maior nota: %.2f\n", maior);
    printf("Menor nota: %.2f\n", menor);
    printf("Alunos acima da média: %d\n", acimaMedia);

    return 0;
}
