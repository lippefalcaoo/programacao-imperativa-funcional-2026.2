#include <stdio.h>

#define minutos_por_hora 60

typedef struct {
    int hora;
    int minuto;
} horario;

horario ler_horario(char nome[]);
int duracao(horario ini, horario fim);

int main() {
    horario inicio = ler_horario("inicio");
    horario fim = ler_horario("fim");
    int minutos = duracao(inicio, fim);

    if (minutos < 0) {
        printf("o fim nao pode ser antes do inicio\n");
        return 1;
    }

    printf("\nduracao: %d minutos\n", minutos);
    printf("duracao: %dh%02dmin\n", minutos / minutos_por_hora, minutos % minutos_por_hora);
    return 0;
}

horario ler_horario(char nome[]) {
    horario h;
    printf("%s - hora: ", nome);
    scanf("%d", &h.hora);
    printf("%s - minuto: ", nome);
    scanf("%d", &h.minuto);
    return h;
}

int duracao(horario ini, horario fim) {
    int minutos_inicio = ini.hora * minutos_por_hora + ini.minuto;
    int minutos_fim = fim.hora * minutos_por_hora + fim.minuto;
    return minutos_fim - minutos_inicio;
}