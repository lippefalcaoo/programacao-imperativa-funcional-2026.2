#include <stdio.h>

#define qtd_meses 12
#define dias_no_ano 365

int main() {
    int dmes[qtd_meses] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    int dia, mes;
    int dias_passados = 0;
    int dias_restantes;
    int i;

    printf("digite o dia: ");
    scanf("%d", &dia);
    printf("digite o mes: ");
    scanf("%d", &mes);

    if (mes < 1 || mes > qtd_meses || dia < 1 || dia > dmes[mes - 1]) {
        printf("data invalida\n");
        return 1;
    }

    /* soma os meses completos antes do mes digitado */
    for (i = 0; i < mes - 1; i++) {
        dias_passados += dmes[i];
    }
    /* 1 de janeiro conta como zero dias passados */
    dias_passados += dia - 1;
    dias_restantes = dias_no_ano - dias_passados - 1;

    printf("dias passados desde 1 de janeiro: %d\n", dias_passados);
    printf("dias que faltam para o fim do ano: %d\n", dias_restantes);
    return 0;
}
