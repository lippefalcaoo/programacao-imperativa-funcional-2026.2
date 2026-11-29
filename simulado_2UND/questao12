#include <stdio.h>

#define tam_dias 10

int main() {
    float temperaturas[tam_dias];
    float soma = 0, media, maior_temperatura;
    int posicao_maior = 0;
    int qtd_acima_media = 0;
    int i;

    for (i = 0; i < tam_dias; i++) {
        printf("temperatura maxima do dia %d: ", i + 1);
        scanf("%f", &temperaturas[i]);
        soma += temperaturas[i];
    }

    media = soma / tam_dias;
    maior_temperatura = temperaturas[0];

    for (i = 0; i < tam_dias; i++) {
        if (temperaturas[i] > maior_temperatura) {
            maior_temperatura = temperaturas[i];
            posicao_maior = i;
        }
        if (temperaturas[i] > media) {
            qtd_acima_media++;
        }
    }

    printf("\ntemperatura media: %.2f\n", media);
    printf("maior temperatura: %.2f (posicao %d do vetor, dia %d)\n",
           maior_temperatura, posicao_maior, posicao_maior + 1);
    printf("dias acima da media: %d\n", qtd_acima_media);
    return 0;
}