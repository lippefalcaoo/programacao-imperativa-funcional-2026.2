#include <stdio.h>

#define qtd_registros 3

typedef union {
    int i;
    float f;
    char c;
} valor;

typedef enum { inteiro, real, caractere } tipo_dado;

typedef struct {
    tipo_dado tipo;
    valor dado;
} registro;

registro ler_registro(int numero);
void imprimir_registro(registro r);

int main() {
    registro registros[qtd_registros];
    int i;

    for (i = 0; i < qtd_registros; i++) {
        registros[i] = ler_registro(i + 1);
    }

    printf("\nregistros:\n");
    for (i = 0; i < qtd_registros; i++) {
        imprimir_registro(registros[i]);
    }

    /* o tamanho da union e o do maior membro (int e float, 4 bytes), porque
       todos os membros dividem o mesmo espaco de memoria: so um deles guarda
       valor de cada vez. por isso o sizeof e 4 e nao 4 + 4 + 1 */
    printf("\nsizeof(valor) = %d bytes\n", (int) sizeof(valor));
    return 0;
}

registro ler_registro(int numero) {
    registro r;
    int opcao;

    do {
        printf("registro %d - tipo (0 = inteiro, 1 = real, 2 = caractere): ", numero);
        scanf("%d", &opcao);
    } while (opcao < inteiro || opcao > caractere);
    r.tipo = opcao;

    printf("registro %d - valor: ", numero);
    switch (r.tipo) {
        case inteiro:
            scanf("%d", &r.dado.i);
            break;
        case real:
            scanf("%f", &r.dado.f);
            break;
        case caractere:
            scanf(" %c", &r.dado.c);
            break;
    }
    return r;
}

void imprimir_registro(registro r) {
    switch (r.tipo) {
        case inteiro:
            printf("inteiro: %d\n", r.dado.i);
            break;
        case real:
            printf("real: %.2f\n", r.dado.f);
            break;
        case caractere:
            printf("caractere: %c\n", r.dado.c);
            break;
    }
}
