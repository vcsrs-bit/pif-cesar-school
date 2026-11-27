#include <stdio.h>

#define ALUNOS 5
#define PROVAS 4

void lerNotas(float m[][4], int alunos);
float mediaAluno(float m[][4], int aluno);
float mediaProva(float m[][4], int alunos, int prova);

int main(void) {
    float notas[ALUNOS][PROVAS];
    int i;

    lerNotas(notas, ALUNOS);

    printf("\nMédia por aluno:\n");
    for (i = 0; i < ALUNOS; i++) {
        printf("Aluno %d: %.2f\n", i + 1, mediaAluno(notas, i));
    }

    printf("\nMédia por prova:\n");
    for (i = 0; i < PROVAS; i++) {
        printf("Prova %d: %.2f\n", i + 1, mediaProva(notas, ALUNOS, i));
    }

    return 0;
}

void lerNotas(float m[][4], int alunos) {
    int i, j;
    for (i = 0; i < alunos; i++) {
        printf("Notas do aluno %d (4 provas): ", i + 1);
        for (j = 0; j < PROVAS; j++) {
            scanf("%f", &m[i][j]);
        }
    }
}

float mediaAluno(float m[][4], int aluno) {
    int j;
    float soma = 0.0f;
    for (j = 0; j < PROVAS; j++) {
        soma += m[aluno][j];
    }
    return soma / PROVAS;
}

float mediaProva(float m[][4], int alunos, int prova) {
    int i;
    float soma = 0.0f;
    for (i = 0; i < alunos; i++) {
        soma += m[i][prova];
    }
    return soma / alunos;
}
