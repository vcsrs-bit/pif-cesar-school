#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define LANCAMENTOS 30
#define FACES 6

int main(void) {
    int resultados[LANCAMENTOS];
    int contagem[FACES] = {0};
    int i;

    srand((unsigned int)time(NULL));

    for (i = 0; i < LANCAMENTOS; i++) {
        resultados[i] = rand() % 6 + 1;
        contagem[resultados[i] - 1]++;
    }

    for (i = 0; i < FACES; i++) {
        printf("Face %d: %d vezes\n", i + 1, contagem[i]);
    }

    return 0;
}
