/*
Questão 11. Strings e o Terminador Nulo (Cap. 7) - Analise o código abaixo e assinale a
saída produzida:
char s[20] = "PROVA";
strcat(s, "2026");
printf("%d %s\n", strlen(s), s);
a) 5 PROVA
b) 9 PROVA2026
c) 10 PROVA2026
d) 9 2026
*/

#include <stdio.h>

int main(void) {
    /*
     * Resposta correta: b) 9 PROVA2026
     *
     * Justificativa:
     * A função strcat(s, "2026") concatena "2026" ao final de "PROVA", substituindo o
     * terminador nulo '\0' original e formando "PROVA2026".
     * A função strlen(s) retorna a quantidade de caracteres antes do '\0' final:
     * 5 letras ("PROVA") + 4 dígitos ("2026") = 9.
     */
    printf("Alternativa b) 9 PROVA2026\n");
    return 0;
}
