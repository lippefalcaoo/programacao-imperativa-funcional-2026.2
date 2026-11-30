#include <stdio.h>

#define segundos_por_minuto 60
#define minutos_por_hora 60

typedef struct {
    int horas;
    int minutos;
    int segundos;
} tempo;

tempo ler_tempo(int numero);
tempo soma_tempo(tempo a, tempo b);

int main() {
    tempo primeiro = ler_tempo(1);
    tempo segundo = ler_tempo(2);
    tempo total = soma_tempo(primeiro, segundo);

    printf("\nsoma: %02d:%02d:%02d\n", total.horas, total.minutos, total.segundos);
    return 0;
}

tempo ler_tempo(int numero) {
    tempo t;
    printf("tempo %d - horas: ", numero);
    scanf("%d", &t.horas);
    printf("tempo %d - minutos: ", numero);
    scanf("%d", &t.minutos);
    printf("tempo %d - segundos: ", numero);
    scanf("%d", &t.segundos);
    return t;
}

tempo soma_tempo(tempo a, tempo b) {
    tempo resultado;

    resultado.segundos = a.segundos + b.segundos;
    resultado.minutos = a.minutos + b.minutos + resultado.segundos / segundos_por_minuto;
    resultado.segundos = resultado.segundos % segundos_por_minuto;

    resultado.horas = a.horas + b.horas + resultado.minutos / minutos_por_hora;
    resultado.minutos = resultado.minutos % minutos_por_hora;

    return resultado;
}
