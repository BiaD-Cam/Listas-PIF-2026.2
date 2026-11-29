# Questão 01. Associação do else em Decisões Aninhadas (Cap. 4) - Analise o trecho de código a seguir e assinale a alternativa que apresenta a saída exata gerada no console:

int a = 8, b = 3;

if (a > 5)

    if (b > 5)

        printf("X\n");

    else

        printf("Y\n");

printf("Z\n");

a) X e, em seguida, Z.

b) Y e, em seguida, Z.

c) Apenas Z.

d) X, Y e Z.


R: b) Y e, em seguida, Z.
Na linguagem C, um else sem chaves sempre se associa ao if imediatamente anterior que ainda não possui else (regra do "dangling else"). Como a = 8 é maior que 5, a execução entra no segundo if (b > 5). Como b = 3 não é maior que 5, se responde ao segundo if, imprimindo "Y" e em seguida, fora da estrutura condicional, imprime "Z".
