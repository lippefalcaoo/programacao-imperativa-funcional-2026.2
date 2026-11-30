#include <stdio.h>

typedef struct {
    float x, y;
} ponto;

typedef struct {
    ponto inf_esq;
    ponto sup_dir;
} retangulo;

ponto ler_ponto(char nome[]);
float area(retangulo r);
float perimetro(retangulo r);
int contem_ponto(retangulo r, ponto p);

int main() {
    retangulo r1, r2;
    ponto p;

    r1.inf_esq = ler_ponto("canto inferior esquerdo");
    r1.sup_dir = ler_ponto("canto superior direito");
    p = ler_ponto("ponto a testar");

    printf("\narea: %.2f\n", area(r1));
    printf("perimetro: %.2f\n", perimetro(r1));
    if (contem_ponto(r1, p)) {
        printf("o ponto esta dentro do retangulo\n");
    } else {
        printf("o ponto esta fora do retangulo\n");
    }

    /* estruturas podem ser copiadas com uma unica atribuicao */
    r2 = r1;
    printf("\ncopia r2: (%.2f, %.2f) ate (%.2f, %.2f)\n",
           r2.inf_esq.x, r2.inf_esq.y, r2.sup_dir.x, r2.sup_dir.y);
    return 0;
}

ponto ler_ponto(char nome[]) {
    ponto p;
    printf("%s - x: ", nome);
    scanf("%f", &p.x);
    printf("%s - y: ", nome);
    scanf("%f", &p.y);
    return p;
}

float area(retangulo r) {
    float base = r.sup_dir.x - r.inf_esq.x;
    float altura = r.sup_dir.y - r.inf_esq.y;
    return base * altura;
}

float perimetro(retangulo r) {
    float base = r.sup_dir.x - r.inf_esq.x;
    float altura = r.sup_dir.y - r.inf_esq.y;
    return 2 * (base + altura);
}

int contem_ponto(retangulo r, ponto p) {
    return p.x >= r.inf_esq.x && p.x <= r.sup_dir.x &&
           p.y >= r.inf_esq.y && p.y <= r.sup_dir.y;
}
