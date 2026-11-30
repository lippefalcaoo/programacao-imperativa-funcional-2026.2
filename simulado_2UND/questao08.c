#include <stdio.h>

int soma_digitos(int n);
long potencia(int base, int exp);

int main() {
    int numero, base, expoente;

    printf("digite um numero inteiro: ");
    scanf("%d", &numero);
    printf("soma dos digitos de %d: %d\n", numero, soma_digitos(numero));

    printf("\ndigite a base: ");
    scanf("%d", &base);
    printf("digite o expoente (0 ou mais): ");
    scanf("%d", &expoente);
    if (expoente < 0) {
        printf("expoente invalido\n");
        return 1;
    }
    printf("%d elevado a %d = %ld\n", base, expoente, potencia(base, expoente));
    return 0;
}

int soma_digitos(int n) {
    if (n < 0) {
        n = -n;
    }
    if (n < 10) {
        return n; /* caso base: so um algarismo */
    }
    return n % 10 + soma_digitos(n / 10);
}

long potencia(int base, int exp) {
    if (exp == 0) {
        return 1; /* caso base: qualquer numero elevado a 0 e 1 */
    }
    return base * potencia(base, exp - 1);
}