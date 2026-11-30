#include <stdio.h>

#define tam_texto 100

int meu_strlen(char s[]);
void inverte(char s[]);
void remove_char(char s[], int pos);

int main() {
    char texto[tam_texto];
    int posicao;

    printf("digite um texto: ");
    gets(texto);

    printf("tamanho: %d\n", meu_strlen(texto));

    inverte(texto);
    printf("invertido: %s\n", texto);

    printf("posicao a remover (0 a %d): ", meu_strlen(texto) - 1);
    scanf("%d", &posicao);
    if (posicao < 0 || posicao >= meu_strlen(texto)) {
        printf("posicao invalida\n");
    } else {
        remove_char(texto, posicao);
        printf("depois de remover: %s\n", texto);
    }
    return 0;
}

int meu_strlen(char s[]) {
    int tamanho = 0;
    while (s[tamanho] != '\0') {
        tamanho++;
    }
    return tamanho;
}

void inverte(char s[]) {
    int inicio = 0;
    int fim = meu_strlen(s) - 1;
    char auxiliar;

    while (inicio < fim) {
        auxiliar = s[inicio];
        s[inicio] = s[fim];
        s[fim] = auxiliar;
        inicio++;
        fim--;
    }
}

void remove_char(char s[], int pos) {
    int i;
    /* copia o '\0' junto, por isso vai ate o tamanho */
    for (i = pos; i < meu_strlen(s); i++) {
        s[i] = s[i + 1];
    }
}
