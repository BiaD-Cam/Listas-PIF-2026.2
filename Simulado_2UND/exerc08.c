/*
Questão 08. Funções Recursivas: Soma de Dígitos e Potência (Cap. 5) - Implemente, de
forma recursiva, as funções int somaDigitos (int n), que devolve a soma dos algarismos de n
(por exemplo, 1234 resulta em 10), e long potencia (int base, int exp), que calcula base
elevado a exp sem usar pow(). Na main(), leia os valores necessários e exiba os resultados.
*/

#include <stdio.h>

int somaDigitos(int n);
long potencia(int base, int exp);

int main(void) {
    int numero, base, exp;

    printf("Digite um numero inteiro para somar os digitos: ");
    scanf("%d", &numero);
    if (numero < 0) {
        numero = -numero;
    }
    printf("Soma dos digitos: %d\n", somaDigitos(numero));

    printf("\nDigite a base e o expoente (nao negativo): ");
    scanf("%d %d", &base, &exp);
    if (exp < 0) {
        printf("Expoente invalido! Informe um inteiro nao negativo.\n");
        return 1;
    }
    printf("%d elevado a %d = %ld\n", base, exp, potencia(base, exp));

    return 0;
}

int somaDigitos(int n) {
    /* Caso base: número com apenas um dígito */
    if (n < 10) {
        return n;
    }
    /* Passo recursivo: último dígito + soma dos dígitos restantes */
    return (n % 10) + somaDigitos(n / 10);
}

long potencia(int base, int exp) {
    /* Caso base: qualquer base elevada a 0 é 1 */
    if (exp == 0) {
        return 1;
    }
    /* Passo recursivo: base * base^(exp - 1) */
    return (long)base * potencia(base, exp - 1);
}
