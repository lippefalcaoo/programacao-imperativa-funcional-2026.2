#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define qtd_jogos 5
#define dezenas_por_jogo 6
#define maior_dezena 60

int dezena_repetida(int jogo[], int qtd_sorteadas, int dezena);

int main() {
    int jogos[qtd_jogos][dezenas_por_jogo];
    int i, j;
    int dezena;

    srand(time(NULL));

    for (i = 0; i < qtd_jogos; i++) {
        for (j = 0; j < dezenas_por_jogo; j++) {
            /* sorteia ate achar uma dezena que ainda nao saiu neste jogo */
            do {
                dezena = rand() % maior_dezena + 1;
            } while (dezena_repetida(jogos[i], j, dezena));
            jogos[i][j] = dezena;
        }
    }

    for (i = 0; i < qtd_jogos; i++) {
        printf("jogo %d: ", i + 1);
        for (j = 0; j < dezenas_por_jogo; j++) {
            printf("%02d ", jogos[i][j]);
        }
        printf("\n");
    }
    return 0;
}

int dezena_repetida(int jogo[], int qtd_sorteadas, int dezena) {
    int i;
    for (i = 0; i < qtd_sorteadas; i++) {
        if (jogo[i] == dezena) {
            return 1;
        }
    }
    return 0;
}
