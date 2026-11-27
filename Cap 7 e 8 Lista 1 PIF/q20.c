#include <stdio.h>
#include <string.h>

typedef struct {
    char nome[50];
    int matricula;
    float nota1;
    float nota2;
} Aluno;

int main(void) {
    Aluno a;
    float media;
    int len;

    printf("Nome do aluno: ");
    fgets(a.nome, sizeof(a.nome), stdin);
    len = (int)strlen(a.nome);
    if (len > 0 && a.nome[len - 1] == '\n') {
        a.nome[len - 1] = '\0';
    }

    printf("Matrícula: ");
    scanf("%d", &a.matricula);

    printf("Nota 1: ");
    scanf("%f", &a.nota1);

    printf("Nota 2: ");
    scanf("%f", &a.nota2);

    media = (a.nota1 + a.nota2) / 2.0f;

    printf("\nAluno: %s (Matrícula %d)\n", a.nome, a.matricula);
    printf("Média: %.2f\n", media);

    if (media >= 7.0f) {
        printf("Situação: Aprovado\n");
    } else if (media >= 4.0f) {
        printf("Situação: Final\n");
    } else {
        printf("Situação: Reprovado\n");
    }

    return 0;
}
