#include <stdio.h>

#define tam_nome 50
#define media_aprovacao 7.0
#define media_final 4.0

typedef struct {
    char nome[tam_nome];
    int matricula;
    float nota1;
    float nota2;
} aluno;

int main() {
    aluno estudante;
    float media;

    printf("nome: ");
    gets(estudante.nome);
    printf("matricula: ");
    scanf("%d", &estudante.matricula);
    printf("nota 1: ");
    scanf("%f", &estudante.nota1);
    printf("nota 2: ");
    scanf("%f", &estudante.nota2);

    media = (estudante.nota1 + estudante.nota2) / 2;

    printf("\naluno: %s (matricula %d)\n", estudante.nome, estudante.matricula);
    printf("media: %.2f\n", media);

    if (media >= media_aprovacao) {
        printf("Aprovado\n");
    } else if (media >= media_final) {
        printf("Final\n");
    } else {
        printf("Reprovado\n");
    }
    return 0;
}
