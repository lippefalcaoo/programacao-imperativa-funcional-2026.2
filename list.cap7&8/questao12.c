#include <stdio.h>
#include <stdlib.h>

#define tam_tabuleiro 3
#define vazio ' '
#define jogador_x 'x'
#define jogador_o 'o'
#define resultado_continua 'c'
#define resultado_empate 'e'
#define total_casas 9

void iniciar_tabuleiro(char tab[][tam_tabuleiro]);
void imprimir_tabuleiro(char tab[][tam_tabuleiro]);
void limpar_buffer();
void ler_jogada(char tab[][tam_tabuleiro], char jogador);
char verificar_resultado(char tab[][tam_tabuleiro], int jogadas);

int main() {
    char tab[tam_tabuleiro][tam_tabuleiro];
    char jogador = jogador_x;
    char resultado = resultado_continua;
    int jogadas = 0;

    iniciar_tabuleiro(tab);
    imprimir_tabuleiro(tab);

    while (resultado == resultado_continua) {
        ler_jogada(tab, jogador);
        jogadas++;
        imprimir_tabuleiro(tab);
        resultado = verificar_resultado(tab, jogadas);

        if (jogador == jogador_x) {
            jogador = jogador_o;
        } else {
            jogador = jogador_x;
        }
    }

    if (resultado == resultado_empate) {
        printf("deu velha! empate\n");
    } else {
        printf("o jogador %c venceu!\n", resultado);
    }
    return 0;
}

void iniciar_tabuleiro(char tab[][tam_tabuleiro]) {
    int i, j;
    for (i = 0; i < tam_tabuleiro; i++) {
        for (j = 0; j < tam_tabuleiro; j++) {
            tab[i][j] = vazio;
        }
    }
}

void imprimir_tabuleiro(char tab[][tam_tabuleiro]) {
    int i;
    printf("\n");
    for (i = 0; i < tam_tabuleiro; i++) {
        printf(" %c | %c | %c\n", tab[i][0], tab[i][1], tab[i][2]);
        if (i < tam_tabuleiro - 1) {
            printf("---+---+---\n");
        }
    }
    printf("\n");
}

void limpar_buffer() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF) {
    }
}

void ler_jogada(char tab[][tam_tabuleiro], char jogador) {
    int linha, coluna;
    while (1) {
        printf("jogador %c, digite linha e coluna (0 a 2): ", jogador);
        if (scanf("%d %d", &linha, &coluna) != 2) {
            if (feof(stdin)) {
                exit(0);
            }
            limpar_buffer();
            printf("entrada invalida\n");
        } else if (linha < 0 || linha >= tam_tabuleiro || coluna < 0 || coluna >= tam_tabuleiro) {
            printf("posicao fora do tabuleiro\n");
        } else if (tab[linha][coluna] != vazio) {
            printf("posicao ja ocupada\n");
        } else {
            tab[linha][coluna] = jogador;
            return;
        }
    }
}

/* devolve 'x' ou 'o' se alguem ganhou, 'e' se empatou ou 'c' se o jogo continua */
char verificar_resultado(char tab[][tam_tabuleiro], int jogadas) {
    int i;
    for (i = 0; i < tam_tabuleiro; i++) {
        if (tab[i][0] != vazio && tab[i][0] == tab[i][1] && tab[i][1] == tab[i][2]) {
            return tab[i][0];
        }
        if (tab[0][i] != vazio && tab[0][i] == tab[1][i] && tab[1][i] == tab[2][i]) {
            return tab[0][i];
        }
    }
    if (tab[1][1] != vazio) {
        if (tab[0][0] == tab[1][1] && tab[1][1] == tab[2][2]) {
            return tab[1][1];
        }
        if (tab[0][2] == tab[1][1] && tab[1][1] == tab[2][0]) {
            return tab[1][1];
        }
    }
    if (jogadas == total_casas) {
        return resultado_empate;
    }
    return resultado_continua;
}
