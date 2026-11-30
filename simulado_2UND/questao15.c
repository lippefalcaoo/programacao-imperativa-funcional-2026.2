#include <stdio.h>
#include <string.h>

#define qtd_convidados 5
#define tam_nome 30

int main() {
    char convidados[qtd_convidados][tam_nome];
    char nome_procurado[tam_nome];
    int posicao = -1;
    int i;

    for (i = 0; i < qtd_convidados; i++) {
        printf("convidado %d: ", i + 1);
        gets(convidados[i]);
    }

    printf("\nnome a procurar: ");
    gets(nome_procurado);

    for (i = 0; i < qtd_convidados && posicao == -1; i++) {
        if (strcmp(convidados[i], nome_procurado) == 0) {
            posicao = i + 1;
        }
    }

    if (posicao == -1) {
        printf("%s nao esta na lista\n", nome_procurado);
    } else {
        printf("%s esta na lista, na posicao %d\n", nome_procurado, posicao);
    }
    return 0;
}