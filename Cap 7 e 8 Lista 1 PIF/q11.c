#include <stdio.h>

#define BLOCOS 3
#define ANDARES 2
#define APTOS 4

int main(void) {
    int ocup[BLOCOS][ANDARES][APTOS];
    int b, a, ap;
    int total_bloco, total_geral = 0;

    for (b = 0; b < BLOCOS; b++) {
        printf("Bloco %d:\n", b + 1);
        for (a = 0; a < ANDARES; a++) {
            for (ap = 0; ap < APTOS; ap++) {
                printf("  Andar %d, Apto %d - moradores: ", a + 1, ap + 1);
                scanf("%d", &ocup[b][a][ap]);
            }
        }
    }

    printf("\nResumo de ocupação:\n");
    for (b = 0; b < BLOCOS; b++) {
        total_bloco = 0;
        for (a = 0; a < ANDARES; a++) {
            for (ap = 0; ap < APTOS; ap++) {
                total_bloco += ocup[b][a][ap];
            }
        }
        printf("Total no Bloco %d: %d moradores\n", b + 1, total_bloco);
        total_geral += total_bloco;
    }

    printf("Total geral do condomínio: %d moradores\n", total_geral);

    return 0;
}
