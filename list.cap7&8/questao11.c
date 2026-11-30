#include <stdio.h>

#define qtd_blocos 3
#define qtd_andares 2
#define qtd_aptos 4

int main() {
    int ocup[qtd_blocos][qtd_andares][qtd_aptos];
    int total_bloco;
    int total_geral = 0;
    int b, a, p;

    for (b = 0; b < qtd_blocos; b++) {
        for (a = 0; a < qtd_andares; a++) {
            for (p = 0; p < qtd_aptos; p++) {
                printf("moradores do bloco %d, andar %d, apto %d: ", b + 1, a + 1, p + 1);
                scanf("%d", &ocup[b][a][p]);
            }
        }
    }

    printf("\n");
    for (b = 0; b < qtd_blocos; b++) {
        total_bloco = 0;
        for (a = 0; a < qtd_andares; a++) {
            for (p = 0; p < qtd_aptos; p++) {
                total_bloco += ocup[b][a][p];
            }
        }
        printf("total de moradores do bloco %d: %d\n", b + 1, total_bloco);
        total_geral += total_bloco;
    }

    printf("total geral do condominio: %d\n", total_geral);
    return 0;
}
