#include <stdio.h>
#include <string.h>

#define qtd_nomes 3
#define tam_nome 50

void trocar_nomes(char a[], char b[]);

int main() {
    char nomes[qtd_nomes][tam_nome];
    int i, j;

    for (i = 0; i < qtd_nomes; i++) {
        printf("nome %d: ", i + 1);
        gets(nomes[i]);
    }

    /* bubble sort usando strcmp para comparar */
    for (i = 0; i < qtd_nomes - 1; i++) {
        for (j = 0; j < qtd_nomes - 1 - i; j++) {
            if (strcmp(nomes[j], nomes[j + 1]) > 0) {
                trocar_nomes(nomes[j], nomes[j + 1]);
            }
        }
    }

    printf("\nem ordem alfabetica:\n");
    for (i = 0; i < qtd_nomes; i++) {
        puts(nomes[i]);
    }
    return 0;
}

void trocar_nomes(char a[], char b[]) {
    char auxiliar[tam_nome];
    strcpy(auxiliar, a);
    strcpy(a, b);
    strcpy(b, auxiliar);
}
