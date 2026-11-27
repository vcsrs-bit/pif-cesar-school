#include <stdio.h>

#define QTD 5

typedef struct {
    char nome[40];
    float peso;
    int calorias;
} Dieta;

int main(void) {
    Dieta alimentos[QTD];
    int i, total_cal = 0, idx_maior = 0;

    for (i = 0; i < QTD; i++) {
        printf("Alimento %d (nome peso_g calorias): ", i + 1);
        scanf("%39s %f %d", alimentos[i].nome, &alimentos[i].peso, &alimentos[i].calorias);
        total_cal += alimentos[i].calorias;
        if (alimentos[i].calorias > alimentos[idx_maior].calorias) {
            idx_maior = i;
        }
    }

    printf("\nLista de alimentos:\n");
    for (i = 0; i < QTD; i++) {
        printf("- %s: %.1fg (%d kcal)\n",
               alimentos[i].nome, alimentos[i].peso, alimentos[i].calorias);
    }

    printf("\nTotal de calorias da refeição: %d kcal\n", total_cal);
    printf("Alimento mais calórico: %s (%d kcal)\n",
           alimentos[idx_maior].nome, alimentos[idx_maior].calorias);

    return 0;
}
