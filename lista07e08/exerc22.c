/*
Questão 22. Ponto e Retângulo (Estruturas Aninhadas) - Considere as definições abaixo.
Crie as funções float area(Retangulo r), float perimetro(Retangulo r) e int
contemPonto(Retangulo r, Ponto p). Na main(), leia os dados de um retângulo e de um ponto,
exiba área, perímetro e se o ponto está dentro. Mostre também que é possível copiar um
retângulo para outro com uma única atribuição (r2 = r1).
typedef struct { float x, y; } Ponto;
typedef struct { Ponto inf_esq; Ponto sup_dir; } Retangulo;
*/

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

    printf("Digite x e y do canto inferior esquerdo: ");
    scanf("%f %f", &r1.inf_esq.x, &r1.inf_esq.y);

    printf("Digite x e y do canto superior direito: ");
    scanf("%f %f", &r1.sup_dir.x, &r1.sup_dir.y);

    printf("Digite x e y do ponto: ");
    scanf("%f %f", &p.x, &p.y);

    r2 = r1;

    printf("\nArea: %.2f\n", area(r2));
    printf("Perimetro: %.2f\n", perimetro(r2));

    if (contemPonto(r2, p)) {
        printf("O ponto está dentro do retângulo.\n");
    } else {
        printf("O ponto está fora do retângulo.\n");
    }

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
