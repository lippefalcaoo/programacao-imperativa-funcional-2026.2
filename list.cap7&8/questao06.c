#include <stdio.h>

#define linhas 3
#define colunas 3

void ler_matriz(int m[][colunas], char nome[]);
void imprimir_matriz(int m[][colunas], char nome[]);

int main() {
    int matriz_a[linhas][colunas];
    int matriz_b[linhas][colunas];
    int matriz_soma[linhas][colunas];
    int i, j;

    ler_matriz(matriz_a, "A");
    ler_matriz(matriz_b, "B");

    for (i = 0; i < linhas; i++) {
        for (j = 0; j < colunas; j++) {
            matriz_soma[i][j] = matriz_a[i][j] + matriz_b[i][j];
        }
    }

    imprimir_matriz(matriz_a, "matriz A");
    imprimir_matriz(matriz_b, "matriz B");
    imprimir_matriz(matriz_soma, "soma (A + B)");
    return 0;
}

void ler_matriz(int m[][colunas], char nome[]) {
    int i, j;
    for (i = 0; i < linhas; i++) {
        for (j = 0; j < colunas; j++) {
            printf("matriz %s [%d][%d]: ", nome, i, j);
            scanf("%d", &m[i][j]);
        }
    }
}

void imprimir_matriz(int m[][colunas], char nome[]) {
    int i, j;
    printf("\n%s:\n", nome);
    for (i = 0; i < linhas; i++) {
        for (j = 0; j < colunas; j++) {
            printf("%5d", m[i][j]);
        }
        printf("\n");
    }
}
