#include <stdio.h>

#define qtd_funcionarios 4
#define tam_nome 50
#define fator_reajuste 1.10

typedef struct {
    char nome[tam_nome];
    int codigo;
    float salario;
} funcionario;

void limpar_buffer();

int main() {
    funcionario equipe[qtd_funcionarios];
    float soma_salarios = 0, media_salarial;
    int pos_maior_salario = 0;
    int i;

    for (i = 0; i < qtd_funcionarios; i++) {
        printf("funcionario %d - nome: ", i + 1);
        gets(equipe[i].nome);
        printf("funcionario %d - codigo: ", i + 1);
        scanf("%d", &equipe[i].codigo);
        printf("funcionario %d - salario: ", i + 1);
        scanf("%f", &equipe[i].salario);
        limpar_buffer();

        soma_salarios += equipe[i].salario;
        if (equipe[i].salario > equipe[pos_maior_salario].salario) {
            pos_maior_salario = i;
        }
    }

    media_salarial = soma_salarios / qtd_funcionarios;

    printf("\nmaior salario: %s (codigo %d) - R$ %.2f\n", equipe[pos_maior_salario].nome,
           equipe[pos_maior_salario].codigo, equipe[pos_maior_salario].salario);
    printf("media salarial: R$ %.2f\n", media_salarial);

    printf("\nreajuste de 10%% para quem ganha abaixo da media:\n");
    for (i = 0; i < qtd_funcionarios; i++) {
        if (equipe[i].salario < media_salarial) {
            printf("%s: R$ %.2f -> R$ %.2f\n", equipe[i].nome, equipe[i].salario,
                   equipe[i].salario * fator_reajuste);
        }
    }
    return 0;
}

void limpar_buffer() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF) {
    }
}