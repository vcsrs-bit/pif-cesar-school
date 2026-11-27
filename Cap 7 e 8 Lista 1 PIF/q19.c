#include <stdio.h>
#include <string.h>

#define QTD 5

int main(void) {
    char nomes[QTD][30];
    int i;
    int idx_longo = 0, idx_curto = 0, mesma_letra = 0;

    for (i = 0; i < QTD; i++) {
        printf("Nome %d: ", i + 1);
        scanf("%29s", nomes[i]);
    }

    for (i = 0; i < QTD; i++) {
        if (strlen(nomes[i]) > strlen(nomes[idx_longo])) {
            idx_longo = i;
        }
        if (strlen(nomes[i]) < strlen(nomes[idx_curto])) {
            idx_curto = i;
        }
        if (nomes[i][0] == nomes[0][0]) {
            mesma_letra++;
        }
    }

    printf("\nNome mais longo: %s\n", nomes[idx_longo]);
    printf("Nome mais curto: %s\n", nomes[idx_curto]);
    printf("Nomes que começam com '%c': %d\n", nomes[0][0], mesma_letra);

    return 0;
}
