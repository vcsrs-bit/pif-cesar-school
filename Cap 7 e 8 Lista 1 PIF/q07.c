#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define N 4

int main(void) {
    int m[N][N];
    int i, j;
    int soma_prin = 0, soma_sec = 0, soma_acima = 0;

    srand((unsigned int)time(NULL));

    printf("Matriz 4x4:\n");
    for (i = 0; i < N; i++) {
        for (j = 0; j < N; j++) {
            m[i][j] = rand() % 20 + 1;
            printf("%4d", m[i][j]);

            if (i == j) {
                soma_prin += m[i][j];
            }
            if (i + j == N - 1) {
                soma_sec += m[i][j];
            }
            if (j > i) {
                soma_acima += m[i][j];
            }
        }
        printf("\n");
    }

    printf("\nSoma da diagonal principal: %d\n", soma_prin);
    printf("Soma da diagonal secundária: %d\n", soma_sec);
    printf("Soma acima da diagonal principal: %d\n", soma_acima);

    return 0;
}
