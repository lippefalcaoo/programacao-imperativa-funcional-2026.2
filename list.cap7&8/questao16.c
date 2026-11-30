#include <stdio.h>
#include <string.h>

#define senha_correta "c@esar2026"
#define max_tentativas 3
#define tamanho_minimo_senha 6
#define tam_senha 50

int main() {
    char senha_digitada[tam_senha];
    int tentativas = 0;
    int acesso_liberado = 0;

    while (tentativas < max_tentativas && !acesso_liberado) {
        printf("digite a senha: ");
        gets(senha_digitada);

        if (strlen(senha_digitada) < tamanho_minimo_senha) {
            printf("senha muito curta (minimo %d caracteres), nao conta como tentativa\n", tamanho_minimo_senha);
        } else {
            tentativas++;
            if (strcmp(senha_digitada, senha_correta) == 0) {
                acesso_liberado = 1;
            } else {
                printf("senha incorreta (tentativa %d de %d)\n", tentativas, max_tentativas);
            }
        }
    }

    if (acesso_liberado) {
        printf("Acesso liberado\n");
    } else {
        printf("Acesso bloqueado\n");
    }
    return 0;
}
