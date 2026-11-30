#include <stdio.h>
#include <string.h>

#define max_livros 10
#define tam_texto 50
#define livro_disponivel 1
#define livro_emprestado 0

typedef struct {
    char titulo[tam_texto];
    char autor[tam_texto];
    int ano;
    int disponivel;
} livro;

void limpar_buffer();
void pedir_titulo(char titulo[]);
int procurar_titulo(livro acervo[], int qtd_livros, char titulo[]);
void mostrar_livro(livro l);
void cadastrar_livro(livro acervo[], int *qtd_livros);
void listar_livros(livro acervo[], int qtd_livros);
void buscar_livro(livro acervo[], int qtd_livros);
void alterar_disponibilidade(livro acervo[], int qtd_livros, int novo_estado);
void emprestar_livro(livro acervo[], int qtd_livros);
void devolver_livro(livro acervo[], int qtd_livros);

int main() {
    livro acervo[max_livros];
    int qtd_livros = 0;
    int opcao;

    do {
        printf("\n--- mini biblioteca ---\n");
        printf("1 - cadastrar livro\n");
        printf("2 - listar todos\n");
        printf("3 - buscar por titulo\n");
        printf("4 - emprestar\n");
        printf("5 - devolver\n");
        printf("0 - sair\n");
        printf("opcao: ");
        scanf("%d", &opcao);
        limpar_buffer();

        switch (opcao) {
            case 1: cadastrar_livro(acervo, &qtd_livros); break;
            case 2: listar_livros(acervo, qtd_livros); break;
            case 3: buscar_livro(acervo, qtd_livros); break;
            case 4: emprestar_livro(acervo, qtd_livros); break;
            case 5: devolver_livro(acervo, qtd_livros); break;
            case 0: printf("ate logo!\n"); break;
            default: printf("opcao invalida\n");
        }
    } while (opcao != 0);
    return 0;
}

void limpar_buffer() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF) {
    }
}

void pedir_titulo(char titulo[]) {
    printf("titulo: ");
    gets(titulo);
}

/* devolve a posicao do livro com esse titulo ou -1 se nao existir */
int procurar_titulo(livro acervo[], int qtd_livros, char titulo[]) {
    int i;
    for (i = 0; i < qtd_livros; i++) {
        if (strcmp(acervo[i].titulo, titulo) == 0) {
            return i;
        }
    }
    return -1;
}

void mostrar_livro(livro l) {
    printf("%s | %s | %d | ", l.titulo, l.autor, l.ano);
    if (l.disponivel == livro_disponivel) {
        printf("disponivel\n");
    } else {
        printf("emprestado\n");
    }
}

void cadastrar_livro(livro acervo[], int *qtd_livros) {
    if (*qtd_livros == max_livros) {
        printf("acervo cheio\n");
        return;
    }
    pedir_titulo(acervo[*qtd_livros].titulo);
    printf("autor: ");
    gets(acervo[*qtd_livros].autor);
    printf("ano: ");
    scanf("%d", &acervo[*qtd_livros].ano);
    limpar_buffer();
    acervo[*qtd_livros].disponivel = livro_disponivel;
    (*qtd_livros)++;
    printf("livro cadastrado\n");
}

void listar_livros(livro acervo[], int qtd_livros) {
    int i;
    if (qtd_livros == 0) {
        printf("nenhum livro cadastrado\n");
    }
    for (i = 0; i < qtd_livros; i++) {
        printf("%d. ", i + 1);
        mostrar_livro(acervo[i]);
    }
}

void buscar_livro(livro acervo[], int qtd_livros) {
    char titulo[tam_texto];
    int posicao;

    pedir_titulo(titulo);
    posicao = procurar_titulo(acervo, qtd_livros, titulo);
    if (posicao == -1) {
        printf("livro nao encontrado\n");
    } else {
        mostrar_livro(acervo[posicao]);
    }
}

/* emprestar e devolver so mudam o estado, por isso dividem esta funcao */
void alterar_disponibilidade(livro acervo[], int qtd_livros, int novo_estado) {
    char titulo[tam_texto];
    int posicao;

    pedir_titulo(titulo);
    posicao = procurar_titulo(acervo, qtd_livros, titulo);
    if (posicao == -1) {
        printf("livro nao encontrado\n");
    } else if (acervo[posicao].disponivel == novo_estado) {
        if (novo_estado == livro_disponivel) {
            printf("esse livro ja esta na biblioteca\n");
        } else {
            printf("esse livro ja esta emprestado\n");
        }
    } else {
        acervo[posicao].disponivel = novo_estado;
        printf("operacao realizada\n");
    }
}

void emprestar_livro(livro acervo[], int qtd_livros) {
    alterar_disponibilidade(acervo, qtd_livros, livro_emprestado);
}

void devolver_livro(livro acervo[], int qtd_livros) {
    alterar_disponibilidade(acervo, qtd_livros, livro_disponivel);
}
