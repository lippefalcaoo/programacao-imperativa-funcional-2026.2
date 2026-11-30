#include <stdio.h>
#include <string.h>

#define tam_nome 50
#define tam_nome_completo 110

int main() {
    char nome[tam_nome];
    char sobrenome[tam_nome];
    char nome_completo[tam_nome_completo];

    printf("primeiro nome: ");
    gets(nome);
    printf("sobrenome: ");
    gets(sobrenome);

    strcpy(nome_completo, sobrenome);
    strcat(nome_completo, ", ");
    strcat(nome_completo, nome);

    puts(nome_completo);
    printf("quantidade de caracteres: %d\n", (int) strlen(nome_completo));
    return 0;
}
