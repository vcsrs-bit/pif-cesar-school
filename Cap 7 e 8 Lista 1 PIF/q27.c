#include <stdio.h>

#define QTD 3

typedef enum { INTEIRO, REAL, CARACTERE } TipoDado;

typedef union {
    int i;
    float f;
    char c;
} Valor;

typedef struct {
    TipoDado tipo;
    Valor val;
} Registro;

int main(void) {
    Registro regs[QTD];
    int i, t;

    for (i = 0; i < QTD; i++) {
        printf("Registro %d - tipo (0=INTEIRO, 1=REAL, 2=CARACTERE): ", i + 1);
        scanf("%d", &t);
        regs[i].tipo = (TipoDado)t;

        if (regs[i].tipo == INTEIRO) {
            printf("Digite o inteiro: ");
            scanf("%d", &regs[i].val.i);
        } else if (regs[i].tipo == REAL) {
            printf("Digite o real: ");
            scanf("%f", &regs[i].val.f);
        } else {
            printf("Digite o caractere: ");
            scanf(" %c", &regs[i].val.c);
        }
    }

    printf("\nRegistros lidos:\n");
    for (i = 0; i < QTD; i++) {
        if (regs[i].tipo == INTEIRO) {
            printf("Registro %d (INTEIRO): %d\n", i + 1, regs[i].val.i);
        } else if (regs[i].tipo == REAL) {
            printf("Registro %d (REAL): %.2f\n", i + 1, regs[i].val.f);
        } else {
            printf("Registro %d (CARACTERE): %c\n", i + 1, regs[i].val.c);
        }
    }

    /* A union reserva espaço apenas para o seu maior membro (int e float ocupam 4 bytes,
       enquanto char ocupa 1 byte; todos compartilham o mesmo endereço de memória). */
    printf("\nsizeof(Valor) = %zu bytes\n", sizeof(Valor));

    return 0;
}
