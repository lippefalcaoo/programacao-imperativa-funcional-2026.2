#include <stdio.h>

#define qtd_pedidos 6
#define qtd_status 3

typedef enum { pendente, pago, entregue } status;

typedef struct {
    int codigo;
    float valor;
    status situacao;
} pedido;

int ler_status();

int main() {
    char *nomes_status[qtd_status] = {"pendente", "pago", "entregue"};
    pedido pedidos[qtd_pedidos];
    int quantidade[qtd_status] = {0};
    float valor_total[qtd_status] = {0};
    int codigo_busca;
    int encontrado = 0;
    int i;

    for (i = 0; i < qtd_pedidos; i++) {
        printf("pedido %d - codigo: ", i + 1);
        scanf("%d", &pedidos[i].codigo);
        printf("pedido %d - valor: ", i + 1);
        scanf("%f", &pedidos[i].valor);
        pedidos[i].situacao = ler_status();
    }

    printf("\ncodigo do pedido que vai mudar de status: ");
    scanf("%d", &codigo_busca);
    for (i = 0; i < qtd_pedidos && !encontrado; i++) {
        if (pedidos[i].codigo == codigo_busca) {
            pedidos[i].situacao = ler_status();
            encontrado = 1;
        }
    }
    if (!encontrado) {
        printf("pedido nao encontrado\n");
    }

    for (i = 0; i < qtd_pedidos; i++) {
        quantidade[pedidos[i].situacao]++;
        valor_total[pedidos[i].situacao] += pedidos[i].valor;
    }

    printf("\nresumo por status:\n");
    for (i = 0; i < qtd_status; i++) {
        printf("%s: %d pedidos, total R$ %.2f\n", nomes_status[i], quantidade[i], valor_total[i]);
    }
    return 0;
}

int ler_status() {
    int opcao;
    do {
        printf("status (0 = pendente, 1 = pago, 2 = entregue): ");
        scanf("%d", &opcao);
    } while (opcao < pendente || opcao > entregue);
    return opcao;
}
