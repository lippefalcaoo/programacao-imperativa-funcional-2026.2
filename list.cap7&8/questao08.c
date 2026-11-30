#include <stdio.h>

#define linhas 3
#define colunas 4

/* o tamanho da matriz vem nos primeiros parametros (recurso do c99)
   assim uma unica funcao imprime a original (3x4) e a transposta (4x3) */
void imprimir_matriz(int qtd_linhas, int qtd_colunas, int m[qtd_linhas][qtd_colunas]);

int main() {
    int original[linhas][colunas];
    int transposta[colunas][linhas];
    int i, j;

    for (i = 0; i < linhas; i++) {
        for (j = 0; j < colunas; j++) {
            printf("original [%d][%d]: ", i, j);
            scanf("%d", &original[i][j]);
            transposta[j][i] = original[i][j];
        }
    }

    printf("\nmatriz original (%dx%d):\n", linhas, colunas);
    imprimir_matriz(linhas, colunas, original);

    printf("\nmatriz transposta (%dx%d):\n", colunas, linhas);
    imprimir_matriz(colunas, linhas, transposta);
    return 0;
}

void imprimir_matriz(int qtd_linhas, int qtd_colunas, int m[qtd_linhas][qtd_colunas]) {
    int i, j;
    for (i = 0; i < qtd_linhas; i++) {
        for (j = 0; j < qtd_colunas; j++) {
            printf("%5d", m[i][j]);
        }
        printf("\n");
    }
}
