#include <stdio.h>

#define N 3

int main(void) {
    int a[N][N], b[N][N], c[N][N];
    int i, j;

    printf("Digite os elementos da matriz A (3x3):\n");
    for (i = 0; i < N; i++) {
        for (j = 0; j < N; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    printf("Digite os elementos da matriz B (3x3):\n");
    for (i = 0; i < N; i++) {
        for (j = 0; j < N; j++) {
            scanf("%d", &b[i][j]);
            c[i][j] = a[i][j] + b[i][j];
        }
    }

    printf("\nMatriz A:\n");
    for (i = 0; i < N; i++) {
        for (j = 0; j < N; j++) {
            printf("%5d", a[i][j]);
        }
        printf("\n");
    }

    printf("\nMatriz B:\n");
    for (i = 0; i < N; i++) {
        for (j = 0; j < N; j++) {
            printf("%5d", b[i][j]);
        }
        printf("\n");
    }

    printf("\nMatriz Soma (A + B):\n");
    for (i = 0; i < N; i++) {
        for (j = 0; j < N; j++) {
            printf("%5d", c[i][j]);
        }
        printf("\n");
    }

    return 0;
}
