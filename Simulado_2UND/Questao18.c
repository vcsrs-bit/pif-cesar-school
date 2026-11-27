#include <stdio.h>

#define QTD 4

typedef struct {
    char nome[50];
    int codigo;
    float salario;
} Funcionario;

int main(void) {
    Funcionario funcs[QTD];
    int i, idx_maior = 0;
    float soma = 0.0f, media;

    for (i = 0; i < QTD; i++) {
        printf("Funcionário %d (nome codigo salario): ", i + 1);
        scanf("%49s %d %f", funcs[i].nome, &funcs[i].codigo, &funcs[i].salario);
        soma += funcs[i].salario;
        if (funcs[i].salario > funcs[idx_maior].salario) {
            idx_maior = i;
        }
    }

    media = soma / QTD;

    printf("\nMaior salário: %s (código %d) - R$ %.2f\n",
           funcs[idx_maior].nome, funcs[idx_maior].codigo, funcs[idx_maior].salario);
    printf("Média salarial: R$ %.2f\n", media);

    printf("\nFuncionários abaixo da média (com reajuste de 10%%):\n");
    for (i = 0; i < QTD; i++) {
        if (funcs[i].salario < media) {
            printf("%s (código %d): R$ %.2f -> R$ %.2f\n",
                   funcs[i].nome, funcs[i].codigo,
                   funcs[i].salario, funcs[i].salario * 1.10f);
        }
    }

    return 0;
}
