#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define qtd_lancamentos 30
#define qtd_faces 6

int main() {
    int lancamentos[qtd_lancamentos];
    int contagem_faces[qtd_faces] = {0};
    int i;

    srand(time(NULL));

    for (i = 0; i < qtd_lancamentos; i++) {
        lancamentos[i] = rand() % qtd_faces + 1;
        contagem_faces[lancamentos[i] - 1]++;
    }

    printf("lancamentos: ");
    for (i = 0; i < qtd_lancamentos; i++) {
        printf("%d ", lancamentos[i]);
    }
    printf("\n\n");

    for (i = 0; i < qtd_faces; i++) {
        printf("Face %d: %d vezes\n", i + 1, contagem_faces[i]);
    }
    return 0;
}
