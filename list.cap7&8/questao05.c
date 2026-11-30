#include <stdio.h>

#define tam_vetor 8

int soma_vetor(int v[], int n);
int maior_valor(int v[], int n);
int busca_valor(int v[], int n, int x);

int main() {
    int vetor[tam_vetor];
    int valor_procurado;
    int posicao;
    int i;

    for (i = 0; i < tam_vetor; i++) {
        printf("valor %d: ", i + 1);
        scanf("%d", &vetor[i]);
    }

    printf("valor a procurar: ");
    scanf("%d", &valor_procurado);

    printf("\nsoma dos valores: %d\n", soma_vetor(vetor, tam_vetor));
    printf("maior valor: %d\n", maior_valor(vetor, tam_vetor));

    posicao = busca_valor(vetor, tam_vetor, valor_procurado);
    if (posicao == -1) {
        printf("valor %d nao encontrado\n", valor_procurado);
    } else {
        printf("valor %d encontrado na posicao %d\n", valor_procurado, posicao);
    }
    return 0;
}

int soma_vetor(int v[], int n) {
    int soma = 0;
    int i;
    for (i = 0; i < n; i++) {
        soma += v[i];
    }
    return soma;
}

int maior_valor(int v[], int n) {
    int maior = v[0];
    int i;
    for (i = 1; i < n; i++) {
        if (v[i] > maior) {
            maior = v[i];
        }
    }
    return maior;
}

int busca_valor(int v[], int n, int x) {
    int i;
    for (i = 0; i < n; i++) {
        if (v[i] == x) {
            return i;
        }
    }
    return -1;
}
