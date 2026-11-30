#include <stdio.h>
#include <string.h>

#define tam_palavra 100

int eh_palindromo(char s[]);

int main() {
    char palavra[tam_palavra];

    printf("digite uma palavra: ");
    gets(palavra);

    if (eh_palindromo(palavra)) {
        printf("%s e um palindromo\n", palavra);
    } else {
        printf("%s nao e um palindromo\n", palavra);
    }
    return 0;
}

int eh_palindromo(char s[]) {
    int inicio = 0;
    int fim = strlen(s) - 1;

    while (inicio < fim) {
        if (s[inicio] != s[fim]) {
            return 0;
        }
        inicio++;
        fim--;
    }
    return 1;
}
