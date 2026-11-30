#include <stdio.h>

#define tam_nome 50

/* prefixo nivel_ nas constantes para nao dar conflito com o nome do tipo usuario */
typedef enum { nivel_visitante = 1, nivel_usuario, nivel_admin } nivel;

typedef struct {
    char nome[tam_nome];
    nivel nivel_acesso;
} usuario;

int main() {
    usuario pessoa;
    int opcao;

    printf("nome: ");
    gets(pessoa.nome);
    printf("nivel (1 = visitante, 2 = usuario, 3 = administrador): ");
    scanf("%d", &opcao);
    pessoa.nivel_acesso = opcao;

    printf("\npermissoes de %s: ", pessoa.nome);
    switch (pessoa.nivel_acesso) {
        case nivel_visitante:
            printf("apenas leitura\n");
            break;
        case nivel_usuario:
            printf("leitura e escrita\n");
            break;
        case nivel_admin:
            printf("leitura, escrita e gerenciamento de usuarios\n");
            break;
        default:
            printf("nivel invalido\n");
    }
    return 0;
}