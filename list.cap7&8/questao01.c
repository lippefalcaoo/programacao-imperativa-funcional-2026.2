#include <stdio.h>

#define tam_turma 10

int main() {
    float notas[tam_turma];
    float soma_notas = 0, media_turma, maior_nota, menor_nota;
    int qtd_acima_media = 0;
    int i;

    for (i = 0; i < tam_turma; i++) {
        printf("nota do aluno %d: ", i + 1);
        scanf("%f", &notas[i]);
        soma_notas += notas[i];
    }

    media_turma = soma_notas / tam_turma;
    maior_nota = notas[0];
    menor_nota = notas[0];

    for (i = 0; i < tam_turma; i++) {
        if (notas[i] > maior_nota) {
            maior_nota = notas[i];
        }
        if (notas[i] < menor_nota) {
            menor_nota = notas[i];
        }
        if (notas[i] > media_turma) {
            qtd_acima_media++;
        }
    }

    printf("\nmedia da turma: %.2f\n", media_turma);
    printf("maior nota: %.2f\n", maior_nota);
    printf("menor nota: %.2f\n", menor_nota);
    printf("alunos acima da media: %d\n", qtd_acima_media);
    return 0;
}
