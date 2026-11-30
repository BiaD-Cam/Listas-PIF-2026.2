/*
Questão 24. Controle de Dieta - Crie a estrutura Dieta com o nome do alimento, o peso da
porção (g) e o número de calorias. Leia 5 alimentos em um vetor de estruturas e exiba a lista,
o total de calorias da refeição e o alimento mais calórico.
*/

#include <stdio.h>

typedef struct {
    char nome[50];
    float peso;
    int calorias;
} Dieta;

int main(void) {
    Dieta alimentos[5];
    int totalCalorias = 0, idxMaisCalorico = 0;

    for (int i = 0; i < 5; i++) {
        printf("Alimento %d - Nome: ", i + 1);
        scanf(" %49[^\n]", alimentos[i].nome);
        printf("Peso da porção (g): ");
        scanf("%f", &alimentos[i].peso);
        printf("Calorias: ");
        scanf("%d", &alimentos[i].calorias);

        totalCalorias += alimentos[i].calorias;
        if (alimentos[i].calorias > alimentos[idxMaisCalorico].calorias) {
            idxMaisCalorico = i;
        }
    }

    printf("\n=== Lista da Refeição ===\n");
    for (int i = 0; i < 5; i++) {
        printf("%s - %.1fg - %d kcal\n", alimentos[i].nome, alimentos[i].peso, alimentos[i].calorias);
    }

    printf("\nTotal de calorias: %d kcal\n", totalCalorias);
    printf("Alimento mais calórico: %s (%d kcal)\n",
           alimentos[idxMaisCalorico].nome, alimentos[idxMaisCalorico].calorias);

    return 0;
}
