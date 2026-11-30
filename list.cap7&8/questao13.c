#include <stdio.h>
#include <string.h>
#include <ctype.h>

#define tam_frase 200

int eh_vogal(char letra);

int main() {
    char frase[tam_frase];
    int qtd_vogais = 0;
    int qtd_consoantes = 0;
    int qtd_espacos = 0;
    int tamanho_frase;
    int i;

    printf("digite uma frase: ");
    gets(frase); /* gets e insegura (nao confere o tamanho), mas o enunciado pede */

    tamanho_frase = strlen(frase);
    for (i = 0; i < tamanho_frase; i++) {
        if (frase[i] == ' ') {
            qtd_espacos++;
        } else if (isalpha(frase[i])) {
            if (eh_vogal(frase[i])) {
                qtd_vogais++;
            } else {
                qtd_consoantes++;
            }
        }
    }

    printf("vogais: %d\n", qtd_vogais);
    printf("consoantes: %d\n", qtd_consoantes);
    printf("espacos: %d\n", qtd_espacos);
    return 0;
}

int eh_vogal(char letra) {
    letra = tolower(letra);
    return letra == 'a' || letra == 'e' || letra == 'i' || letra == 'o' || letra == 'u';
}
