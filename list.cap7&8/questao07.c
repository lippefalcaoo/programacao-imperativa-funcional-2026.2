#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define tam_matriz 4
#define valor_minimo 1
#define valor_maximo 20

void preencher_matriz(int m[][tam_matriz]);
void imprimir_matriz(int m[][tam_matriz]);

int main() {
    int matriz[tam_matriz][tam_matriz];
    int soma_principal = 0;
    int soma_secundaria = 0;
    int soma_acima_principal = 0;
    int i, j;

    srand(time(NULL));
    preencher_matriz(matriz);
    imprimir_matriz(matriz);

    for (i = 0; i < tam_matriz; i++) {
        soma_principal += matriz[i][i];
        soma_secundaria += matriz[i][tam_matriz - 1 - i];
        /* acima da diagonal principal: coluna maior que a linha */
        for (j = i + 1; j < tam_matriz; j++) {
            soma_acima_principal += matriz[i][j];
        }
    }

    printf("\nsoma da diagonal principal: %d\n", soma_principal);
    printf("soma da diagonal secundaria: %d\n", soma_secundaria);
    printf("soma acima da diagonal principal: %d\n", soma_acima_principal);
    return 0;
}

void preencher_matriz(int m[][tam_matriz]) {
    int i, j;
    for (i = 0; i < tam_matriz; i++) {
        for (j = 0; j < tam_matriz; j++) {
            m[i][j] = rand() % valor_maximo + valor_minimo;
        }
    }
}

void imprimir_matriz(int m[][tam_matriz]) {
    int i, j;
    for (i = 0; i < tam_matriz; i++) {
        for (j = 0; j < tam_matriz; j++) {
            printf("%4d", m[i][j]);
        }
        printf("\n");
    }
}
