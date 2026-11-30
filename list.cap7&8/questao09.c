#include <stdio.h>

#define qtd_alunos 5
#define qtd_provas 4

void ler_notas(float m[][qtd_provas], int alunos);
float media_aluno(float m[][qtd_provas], int aluno);
float media_prova(float m[][qtd_provas], int alunos, int prova);

int main() {
    float notas[qtd_alunos][qtd_provas];
    int i;

    ler_notas(notas, qtd_alunos);

    printf("\nmedia de cada aluno:\n");
    for (i = 0; i < qtd_alunos; i++) {
        printf("aluno %d: %.2f\n", i + 1, media_aluno(notas, i));
    }

    printf("\nmedia de cada prova:\n");
    for (i = 0; i < qtd_provas; i++) {
        printf("prova %d: %.2f\n", i + 1, media_prova(notas, qtd_alunos, i));
    }
    return 0;
}

void ler_notas(float m[][qtd_provas], int alunos) {
    int i, j;
    for (i = 0; i < alunos; i++) {
        for (j = 0; j < qtd_provas; j++) {
            printf("aluno %d, prova %d: ", i + 1, j + 1);
            scanf("%f", &m[i][j]);
        }
    }
}

float media_aluno(float m[][qtd_provas], int aluno) {
    float soma = 0;
    int j;
    for (j = 0; j < qtd_provas; j++) {
        soma += m[aluno][j];
    }
    return soma / qtd_provas;
}

float media_prova(float m[][qtd_provas], int alunos, int prova) {
    float soma = 0;
    int i;
    for (i = 0; i < alunos; i++) {
        soma += m[i][prova];
    }
    return soma / alunos;
}
