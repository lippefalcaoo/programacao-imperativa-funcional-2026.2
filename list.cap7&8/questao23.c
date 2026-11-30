#include <stdio.h>

#define tam_placa 10
#define valor_hora 5.0
#define minutos_por_hora 60
#define minutos_por_dia 1440

typedef struct {
    int hora;
    int minuto;
} hora;

typedef struct {
    char placa[tam_placa];
    hora entrada;
    hora saida;
} veiculo;

hora ler_hora(char nome[]);
int calcular_permanencia(hora entrada, hora saida);

int main() {
    veiculo carro;
    int minutos_permanencia;
    int horas_cobradas;

    printf("placa: ");
    scanf("%9s", carro.placa);
    carro.entrada = ler_hora("entrada");
    carro.saida = ler_hora("saida");

    minutos_permanencia = calcular_permanencia(carro.entrada, carro.saida);

    /* cada fracao de hora conta como hora cheia (arredonda para cima) */
    horas_cobradas = (minutos_permanencia + minutos_por_hora - 1) / minutos_por_hora;

    printf("\nveiculo: %s\n", carro.placa);
    printf("permanencia: %02d:%02d\n", minutos_permanencia / minutos_por_hora,
           minutos_permanencia % minutos_por_hora);
    printf("horas cobradas: %d\n", horas_cobradas);
    printf("valor a pagar: R$ %.2f\n", horas_cobradas * valor_hora);
    return 0;
}

hora ler_hora(char nome[]) {
    hora h;
    printf("%s - hora: ", nome);
    scanf("%d", &h.hora);
    printf("%s - minuto: ", nome);
    scanf("%d", &h.minuto);
    return h;
}

/* devolve a permanencia em minutos; se a saida for menor que a entrada, passou da meia-noite */
int calcular_permanencia(hora entrada, hora saida) {
    int minutos_entrada = entrada.hora * minutos_por_hora + entrada.minuto;
    int minutos_saida = saida.hora * minutos_por_hora + saida.minuto;

    if (minutos_saida < minutos_entrada) {
        minutos_saida += minutos_por_dia;
    }
    return minutos_saida - minutos_entrada;
}
