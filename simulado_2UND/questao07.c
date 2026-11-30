#include <stdio.h>

int eh_primo(int n);

int main() {
    int limite;
    int i;

    printf("digite N: ");
    scanf("%d", &limite);

    printf("primos de 1 ate %d: ", limite);
    for (i = 1; i <= limite; i++) {
        if (eh_primo(i)) {
            printf("%d ", i);
        }
    }
    printf("\n");
    return 0;
}

int eh_primo(int n) {
    int divisor;
    if (n < 2) {
        return 0;
    }
    for (divisor = 2; divisor * divisor <= n; divisor++) {
        if (n % divisor == 0) {
            return 0;
        }
    }
    return 1;
}