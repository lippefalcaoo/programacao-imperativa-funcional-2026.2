#include <stdio.h>
#include <string.h>

#define tam_mensagem 200
#define letras_do_alfabeto 26

int main() {
    char mensagem[tam_mensagem];
    int deslocamento;
    int tamanho_mensagem;
    int i;

    printf("digite a mensagem (letras maiusculas): ");
    gets(mensagem); /* gets e insegura, mas o enunciado pede */
    printf("digite o deslocamento k: ");
    scanf("%d", &deslocamento);

    /* ajusta k para ficar entre 0 e 25 (funciona com k grande ou negativo) */
    deslocamento = ((deslocamento % letras_do_alfabeto) + letras_do_alfabeto) % letras_do_alfabeto;

    tamanho_mensagem = strlen(mensagem);
    for (i = 0; i < tamanho_mensagem; i++) {
        if (mensagem[i] >= 'A' && mensagem[i] <= 'Z') {
            mensagem[i] = (mensagem[i] - 'A' + deslocamento) % letras_do_alfabeto + 'A';
        }
    }

    puts(mensagem);
    return 0;
}