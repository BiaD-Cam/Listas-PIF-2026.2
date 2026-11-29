/*
Questão 13. Vendas por Loja e Produto (Matriz) (Cap. 7) - Uma rede possui 4 lojas que
vendem 3 produtos. Declare uma matriz int vendas [4] [3], leia as quantidades vendidas de
cada produto em cada loja e exiba o total vendido por loja e qual produto vendeu mais
unidades no total da rede.
*/

#include <stdio.h>

int main(void) {
    int vendas[4][3];
    int totalProduto[3] = {0, 0, 0};
    int produtoMaisVendido = 0;

    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 3; j++) {
            printf("Digite as vendas da Loja %d - Produto %d: ", i + 1, j + 1);
            scanf("%d", &vendas[i][j]);
            totalProduto[j] += vendas[i][j];
        }
    }

    printf("\nTotal vendido por loja:\n");
    for (int i = 0; i < 4; i++) {
        int totalLoja = 0;
        for (int j = 0; j < 3; j++) {
            totalLoja += vendas[i][j];
        }
        printf("Loja %d: %d unidades\n", i + 1, totalLoja);
    }

    /* Identifica o produto com maior total acumulado nas 4 lojas */
    for (int j = 1; j < 3; j++) {
        if (totalProduto[j] > totalProduto[produtoMaisVendido]) {
            produtoMaisVendido = j;
        }
    }

    printf("\nProduto mais vendido na rede: Produto %d (%d unidades)\n",
           produtoMaisVendido + 1, totalProduto[produtoMaisVendido]);

    return 0;
}
