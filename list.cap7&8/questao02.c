#include <stdio.h>

#define tamanho_vetor 15

int main() {
    int vet[tamanho_vetor];
    int n = 0;
    int num;
    int i;

    do {
        printf("Numero: ");
        scanf("%d", &num);
        if (num != 0) {
            if (n == tamanho_vetor) {
                printf("BUFFER LOTADO\n");
                break;
            }
            vet[n++] = num;
        }
    } while (num != 0);

    printf("\nvalores na ordem inversa:\n");
    for (i = n - 1; i >= 0; i--) {
        printf("%d ", vet[i]);
    }
    printf("\n");
    return 0;
}
