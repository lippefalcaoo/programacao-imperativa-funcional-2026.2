#include <stdio.h>

#define qtd_meses 12

enum mes { jan = 1, fev, mar, abr, mai, jun, jul, ago, set, out, nov, dez };

int main() {
    int dmes[qtd_meses] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    int numero_mes;
    int i;

    printf("digite o numero do mes (1 a 12): ");
    scanf("%d", &numero_mes);

    switch (numero_mes) {
        case jan: printf("janeiro\n"); break;
        case fev: printf("fevereiro\n"); break;
        case mar: printf("marco\n"); break;
        case abr: printf("abril\n"); break;
        case mai: printf("maio\n"); break;
        case jun: printf("junho\n"); break;
        case jul: printf("julho\n"); break;
        case ago: printf("agosto\n"); break;
        case set: printf("setembro\n"); break;
        case out: printf("outubro\n"); break;
        case nov: printf("novembro\n"); break;
        case dez: printf("dezembro\n"); break;
        default: printf("mes invalido\n");
    }

    printf("\ndias de cada mes:\n");
    for (i = jan; i <= dez; i++) {
        printf("mes %2d: %d dias\n", i, dmes[i - 1]);
    }
    return 0;
}
