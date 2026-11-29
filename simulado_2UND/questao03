#include <stdio.h>

#define preco_ingresso 40.0
#define idade_crianca 12
#define idade_idoso 60
#define dia_quarta 4
#define dia_minimo 1
#define dia_maximo 7

int main() {
    int idade, dia_semana;
    float valor = preco_ingresso;

    printf("idade do cliente: ");
    scanf("%d", &idade);
    printf("dia da semana (1 = domingo ... 7 = sabado): ");
    scanf("%d", &dia_semana);

    if (dia_semana < dia_minimo || dia_semana > dia_maximo || idade < 0) {
        printf("dados invalidos\n");
        return 1;
    }

    /* o desconto nao acumula: basta um dos motivos para pagar metade */
    if (idade < idade_crianca || idade > idade_idoso || dia_semana == dia_quarta) {
        valor = preco_ingresso / 2;
    }

    printf("valor do ingresso: R$ %.2f\n", valor);
    return 0;
}