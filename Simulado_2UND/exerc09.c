/*
Questão 09. Índice de Massa Corporal com Funções (Cap. 5) - Escreva um programa que
utilize duas funções: float calculaIMC (float peso, float altura), que retorna o IMC (peso /
altura²), e void classificalMC(float imc), que exibe a classificação: abaixo de 18,5 "Abaixo do
peso"; de 18,5 até 24,9 "Peso normal"; de 25,0 até 29,9 "Sobrepeso"; a partir de 30,0
"Obesidade". Na main(), leia peso e altura, exiba o IMC com duas casas decimais e chame a
classificação.
*/

#include <stdio.h>

float calculaIMC(float peso, float altura);
void classificaIMC(float imc);

int main(void) {
    float peso, altura, imc;

    printf("Digite o peso (kg): ");
    scanf("%f", &peso);

    printf("Digite a altura (m): ");
    scanf("%f", &altura);

    if (altura <= 0.0f) {
        printf("Altura inválida!\n");
        return 1;
    }

    imc = calculaIMC(peso, altura);
    printf("IMC: %.2f\n", imc);
    classificaIMC(imc);

    return 0;
}

float calculaIMC(float peso, float altura) {
    return peso / (altura * altura);
}

void classificaIMC(float imc) {
    if (imc < 18.5f) {
        printf("Classificação: Abaixo do peso\n");
    } else if (imc < 25.0f) {
        printf("Classificação: Peso normal\n");
    } else if (imc < 30.0f) {
        printf("Classificação: Sobrepeso\n");
    } else {
        printf("Classificação: Obesidade\n");
    }
}
