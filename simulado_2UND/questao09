#include <stdio.h>

#define limite_abaixo_peso 18.5
#define limite_peso_normal 25.0
#define limite_sobrepeso 30.0

float calcula_imc(float peso, float altura);
void classifica_imc(float imc);

int main() {
    float peso, altura, imc;

    printf("peso (kg): ");
    scanf("%f", &peso);
    printf("altura (m): ");
    scanf("%f", &altura);

    if (peso <= 0 || altura <= 0) {
        printf("dados invalidos\n");
        return 1;
    }

    imc = calcula_imc(peso, altura);
    printf("imc: %.2f\n", imc);
    classifica_imc(imc);
    return 0;
}

float calcula_imc(float peso, float altura) {
    return peso / (altura * altura);
}

void classifica_imc(float imc) {
    if (imc < limite_abaixo_peso) {
        printf("Abaixo do peso\n");
    } else if (imc < limite_peso_normal) {
        printf("Peso normal\n");
    } else if (imc < limite_sobrepeso) {
        printf("Sobrepeso\n");
    } else {
        printf("Obesidade\n");
    }
}