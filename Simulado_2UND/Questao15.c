#include <stdio.h>
#include <string.h>

#define QTD 5

int main(void) {
    char convidados[QTD][30];
    char busca[30];
    int i, pos = -1;

    for (i = 0; i < QTD; i++) {
        printf("Convidado %d: ", i + 1);
        scanf("%29s", convidados[i]);
    }

    printf("Nome para buscar: ");
    scanf("%29s", busca);

    for (i = 0; i < QTD; i++) {
        if (strcmp(convidados[i], busca) == 0) {
            pos = i + 1;
            break;
        }
    }

    if (pos != -1) {
        printf("%s está na lista na posição %d.\n", busca, pos);
    } else {
        printf("%s não está na lista.\n", busca);
    }

    return 0;
}
