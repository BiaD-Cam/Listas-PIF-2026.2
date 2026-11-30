/*
Questão 20. Cadastro de Aluno - Defina, com typedef struct, o tipo Aluno com nome
(string), matrícula (int) e duas notas (float). Leia os dados de um aluno, calcule a média e
informe "Aprovado" (média >= 7), "Final" (entre 4 e 7) ou "Reprovado".
*/

#include <stdio.h>

typedef struct {
    char nome[50];
    int matricula;
    float nota1;
    float nota2;
} Aluno;

int main(void) {
    Aluno a;
    float media;

    printf("Nome do aluno: ");
    scanf(" %49[^\n]", a.nome);

    printf("Matricula: ");
    scanf("%d", &a.matricula);

    printf("Nota 1 e Nota 2: ");
    scanf("%f %f", &a.nota1, &a.nota2);

    media = (a.nota1 + a.nota2) / 2.0f;
    printf("\nAluno: %s (Matr: %d) | Media: %.2f\n", a.nome, a.matricula, media);

    if (media >= 7.0f) {
        printf("Situação: Aprovado\n");
    } else if (media >= 4.0f) {
        printf("Situação: Final\n");
    } else {
        printf("Situação: Reprovado\n");
    }

    return 0;
}
