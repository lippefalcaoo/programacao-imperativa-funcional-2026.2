#include <stdio.h>
#include <string.h>
#include <ctype.h>

#define qtd_nomes 5
#define tam_nome 30

int main() {
    char nomes[qtd_nomes][tam_nome];
    int pos_mais_longo = 0;
    int pos_mais_curto = 0;
    int qtd_mesma_inicial = 0;
    int i;

    for (i = 0; i < qtd_nomes; i++) {
        printf("nome %d: ", i + 1);
        gets(nomes[i]);
    }

    for (i = 0; i < qtd_nomes; i++) {
        if (strlen(nomes[i]) > strlen(nomes[pos_mais_longo])) {
            pos_mais_longo = i;
        }
        if (strlen(nomes[i]) < strlen(nomes[pos_mais_curto])) {
            pos_mais_curto = i;
        }
        /* o primeiro nome tambem entra na contagem */
        if (tolower(nomes[i][0]) == tolower(nomes[0][0])) {
            qtd_mesma_inicial++;
        }
    }

    printf("\nnome mais longo: %s\n", nomes[pos_mais_longo]);
    printf("nome mais curto: %s\n", nomes[pos_mais_curto]);
    printf("nomes que comecam com a mesma letra do primeiro: %d\n", qtd_mesma_inicial);
    return 0;
}
