#include <stdio.h>

typedef struct {
    float x, y;
} Ponto;

typedef struct {
    Ponto inf_esq;
    Ponto sup_dir;
} Retangulo;

float area(Retangulo r);
float perimetro(Retangulo r);
int contemPonto(Retangulo r, Ponto p);

int main(void) {
    Retangulo r1, r2;
    Ponto p;

    printf("Canto inferior esquerdo (x y): ");
    scanf("%f %f", &r1.inf_esq.x, &r1.inf_esq.y);

    printf("Canto superior direito (x y): ");
    scanf("%f %f", &r1.sup_dir.x, &r1.sup_dir.y);

    printf("Ponto (x y): ");
    scanf("%f %f", &p.x, &p.y);

    printf("\nÁrea: %.2f\n", area(r1));
    printf("Perímetro: %.2f\n", perimetro(r1));
    if (contemPonto(r1, p)) {
        printf("O ponto está dentro do retângulo.\n");
    } else {
        printf("O ponto está fora do retângulo.\n");
    }

    r2 = r1;
    printf("Cópia (r2) -> Área: %.2f, Perímetro: %.2f\n", area(r2), perimetro(r2));

    return 0;
}

float area(Retangulo r) {
    float base = r.sup_dir.x - r.inf_esq.x;
    float altura = r.sup_dir.y - r.inf_esq.y;
    return base * altura;
}

float perimetro(Retangulo r) {
    float base = r.sup_dir.x - r.inf_esq.x;
    float altura = r.sup_dir.y - r.inf_esq.y;
    return 2.0f * (base + altura);
}

int contemPonto(Retangulo r, Ponto p) {
    return (p.x >= r.inf_esq.x && p.x <= r.sup_dir.x &&
            p.y >= r.inf_esq.y && p.y <= r.sup_dir.y);
}
