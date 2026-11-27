#include <stdio.h>

#define LOJAS 4
#define PRODUTOS 3

int main(void) {
    int vendas[LOJAS][PRODUTOS];
    int total_prod[PRODUTOS] = {0};
    int i, j, total_loja, prod_mais = 0;

    for (i = 0; i < LOJAS; i++) {
        printf("Loja %d:\n", i + 1);
        for (j = 0; j < PRODUTOS; j++) {
            printf("  Produto %d: ", j + 1);
            scanf("%d", &vendas[i][j]);
            total_prod[j] += vendas[i][j];
        }
    }

    printf("\nTotal vendido por loja:\n");
    for (i = 0; i < LOJAS; i++) {
        total_loja = 0;
        for (j = 0; j < PRODUTOS; j++) {
            total_loja += vendas[i][j];
        }
        printf("Loja %d: %d unidades\n", i + 1, total_loja);
    }

    for (j = 1; j < PRODUTOS; j++) {
        if (total_prod[j] > total_prod[prod_mais]) {
            prod_mais = j;
        }
    }

    printf("\nProduto mais vendido na rede: Produto %d (%d unidades)\n",
           prod_mais + 1, total_prod[prod_mais]);

    return 0;
}
