#include <stdio.h>

int main()
{
    int vendas[4][3];
    int totalProduto[3] = {0, 0, 0};
    int loja, prod, totalLoja, maisVendido = 0;

    for (loja = 0; loja < 4; loja++) {
        for (prod = 0; prod < 3; prod++) {
            printf("Loja %d, produto %d: ", loja + 1, prod + 1);
            scanf("%d", &vendas[loja][prod]);
        }
    }

    printf("\n");
    for (loja = 0; loja < 4; loja++) {
        totalLoja = 0;
        for (prod = 0; prod < 3; prod++) {
            totalLoja += vendas[loja][prod];
            totalProduto[prod] += vendas[loja][prod];
        }
        printf("Total da loja %d: %d unidades\n", loja + 1, totalLoja);
    }

    for (prod = 1; prod < 3; prod++) {
        if (totalProduto[prod] > totalProduto[maisVendido])
            maisVendido = prod;
    }

    printf("Produto mais vendido na rede: produto %d (%d unidades)\n",
           maisVendido + 1, totalProduto[maisVendido]);

    return 0;
}