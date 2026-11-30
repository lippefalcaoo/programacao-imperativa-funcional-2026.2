#include <stdio.h>

#define qtd_lojas 4
#define qtd_produtos 3

int main() {
    int vendas[qtd_lojas][qtd_produtos];
    int total_loja;
    int total_produto[qtd_produtos] = {0};
    int produto_mais_vendido = 0;
    int i, j;

    for (i = 0; i < qtd_lojas; i++) {
        for (j = 0; j < qtd_produtos; j++) {
            printf("loja %d, produto %d: ", i + 1, j + 1);
            scanf("%d", &vendas[i][j]);
            total_produto[j] += vendas[i][j];
        }
    }

    printf("\n");
    for (i = 0; i < qtd_lojas; i++) {
        total_loja = 0;
        for (j = 0; j < qtd_produtos; j++) {
            total_loja += vendas[i][j];
        }
        printf("total vendido na loja %d: %d\n", i + 1, total_loja);
    }

    for (j = 1; j < qtd_produtos; j++) {
        if (total_produto[j] > total_produto[produto_mais_vendido]) {
            produto_mais_vendido = j;
        }
    }
    printf("\nproduto mais vendido na rede: produto %d (%d unidades)\n",
           produto_mais_vendido + 1, total_produto[produto_mais_vendido]);
    return 0;
}