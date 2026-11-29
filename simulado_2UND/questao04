#include <stdio.h>

#define idade_minima 18
#define idade_maxima 70
#define renda_minima 2000.0
#define multiplo_limite 10

int main() {
    int idade;
    float renda, valor_solicitado;

    printf("idade: ");
    scanf("%d", &idade);
    printf("renda mensal: ");
    scanf("%f", &renda);
    printf("valor solicitado: ");
    scanf("%f", &valor_solicitado);

    if (idade >= idade_minima && idade <= idade_maxima && renda >= renda_minima) {
        if (valor_solicitado <= multiplo_limite * renda) {
            printf("Emprestimo aprovado!\n");
        } else {
            printf("Valor acima do limite permitido.\n");
        }
    } else {
        printf("Emprestimo negado.\n");
    }
    return 0;
}