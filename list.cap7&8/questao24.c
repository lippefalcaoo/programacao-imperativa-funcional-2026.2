#include <stdio.h>

#define qtd_alimentos 5
#define tam_nome 40

typedef struct {
    char nome[tam_nome];
    float peso_porcao;
    float calorias;
} dieta;

void limpar_buffer();

int main() {
    dieta refeicao[qtd_alimentos];
    float total_calorias = 0;
    int pos_mais_calorico = 0;
    int i;

    for (i = 0; i < qtd_alimentos; i++) {
        printf("alimento %d: ", i + 1);
        gets(refeicao[i].nome);
        printf("peso da porcao (g): ");
        scanf("%f", &refeicao[i].peso_porcao);
        printf("calorias: ");
        scanf("%f", &refeicao[i].calorias);
        limpar_buffer();

        total_calorias += refeicao[i].calorias;
        if (refeicao[i].calorias > refeicao[pos_mais_calorico].calorias) {
            pos_mais_calorico = i;
        }
    }

    printf("\nlista da refeicao:\n");
    for (i = 0; i < qtd_alimentos; i++) {
        printf("%s - %.0f g - %.0f kcal\n", refeicao[i].nome,
               refeicao[i].peso_porcao, refeicao[i].calorias);
    }

    printf("\ntotal de calorias: %.0f kcal\n", total_calorias);
    printf("alimento mais calorico: %s (%.0f kcal)\n",
           refeicao[pos_mais_calorico].nome, refeicao[pos_mais_calorico].calorias);
    return 0;
}

void limpar_buffer() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF) {
    }
}
