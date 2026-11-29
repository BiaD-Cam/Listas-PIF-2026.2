# Questão 02. Fall-Through no switch-case (Cap. 4) - Considerando o código abaixo, qual é o valor impresso para a variável t?

int op = 2, t = 0;

switch (op) {

    case 1: t += 1;

    case 2: t += 2;

    case 3: t += 3; break;

    case 4: t += 4;
}

printf("%d\n", t);

a) 2
b) 3
c) 5
d) 9

R: c) 5
A variável op vale 2, então a execução vai diretamente para o case 2 e executa t += 2 (t passa de 0 para 2). Como não há comando break ao final do case 2, ocorre o efeito fall-through e o case 3 também é executado: t += 3 (t passa de 2 para 5). O break no case 3 encerra o switch, imprimindo 5.

