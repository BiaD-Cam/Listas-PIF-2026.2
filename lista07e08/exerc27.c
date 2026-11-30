/*
Questão 27. Dado Genérico com Union - Defina typedef union { int i; float f; char c; } Valor
e a estrutura Registro, que contém um campo tipo (enum com INTEIRO, REAL e CARACTERE)
e um campo Valor. Leia 3 registros, escolhendo o tipo de cada um, e imprima-os usando o
campo correto. Exiba também sizeof(Valor) e explique em um comentário por que é esse o
tamanho.
*/

#include <stdio.h>

typedef union {
    int i;
    float f;
    char c;
} Valor;

typedef enum {
    INTEIRO,
    REAL,
    CARACTERE
} TipoDado;

typedef struct {
    TipoDado tipo;
    Valor dado;
} Registro;

int main(void) {
    Registro reg[3];

    for (int i = 0; i < 3; i++) {
        int t;
        printf("Registro %d - Escolha o tipo (0-INTEIRO, 1-REAL, 2-CARACTERE): ", i + 1);
        scanf("%d", &t);
        reg[i].tipo = (TipoDado)t;

        if (reg[i].tipo == INTEIRO) {
            printf("Digite o inteiro: ");
            scanf("%d", &reg[i].dado.i);
        } else if (reg[i].tipo == REAL) {
            printf("Digite o real: ");
            scanf("%f", &reg[i].dado.f);
        } else {
            printf("Digite o caractere: ");
            scanf(" %c", &reg[i].dado.c);
        }
    }

    printf("\n=== Registros Lidos ===\n");
    for (int i = 0; i < 3; i++) {
        if (reg[i].tipo == INTEIRO) {
            printf("Registro %d (Inteiro): %d\n", i + 1, reg[i].dado.i);
        } else if (reg[i].tipo == REAL) {
            printf("Registro %d (Real): %.2f\n", i + 1, reg[i].dado.f);
        } else {
            printf("Registro %d (Caractere): %c\n", i + 1, reg[i].dado.c);
        }
    }

    printf("\nsizeof(Valor) = %zu bytes\n", sizeof(Valor));

    return 0;
}
