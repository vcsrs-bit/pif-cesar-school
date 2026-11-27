#include <stdio.h>

void inicializaTabuleiro(char tab[3][3]);
void imprimeTabuleiro(char tab[3][3]);
int verificaVencedor(char tab[3][3]);

int main(void) {
    char tab[3][3];
    int jogadas = 0, lin, col, vencedor = 0;
    char jogador;

    inicializaTabuleiro(tab);

    while (jogadas < 9 && vencedor == 0) {
        jogador = (jogadas % 2 == 0) ? 'X' : 'O';
        imprimeTabuleiro(tab);

        printf("Jogador %c, informe linha e coluna (0 a 2): ", jogador);
        scanf("%d %d", &lin, &col);

        if (lin < 0 || lin > 2 || col < 0 || col > 2) {
            printf("Posição fora do tabuleiro. Tente novamente.\n");
            continue;
        }
        if (tab[lin][col] != ' ') {
            printf("Posição já ocupada. Tente novamente.\n");
            continue;
        }

        tab[lin][col] = jogador;
        jogadas++;
        vencedor = verificaVencedor(tab);
    }

    imprimeTabuleiro(tab);

    if (vencedor == 1) {
        printf("Jogador X venceu!\n");
    } else if (vencedor == 2) {
        printf("Jogador O venceu!\n");
    } else {
        printf("Empate!\n");
    }

    return 0;
}

void inicializaTabuleiro(char tab[3][3]) {
    int i, j;
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            tab[i][j] = ' ';
        }
    }
}

void imprimeTabuleiro(char tab[3][3]) {
    int i;
    printf("\n");
    for (i = 0; i < 3; i++) {
        printf(" %c | %c | %c \n", tab[i][0], tab[i][1], tab[i][2]);
        if (i < 2) {
            printf("---|---|---\n");
        }
    }
    printf("\n");
}

int verificaVencedor(char tab[3][3]) {
    int i;
    char c = ' ';

    for (i = 0; i < 3; i++) {
        if (tab[i][0] != ' ' && tab[i][0] == tab[i][1] && tab[i][1] == tab[i][2]) {
            c = tab[i][0];
        }
        if (tab[0][i] != ' ' && tab[0][i] == tab[1][i] && tab[1][i] == tab[2][i]) {
            c = tab[0][i];
        }
    }

    if (tab[0][0] != ' ' && tab[0][0] == tab[1][1] && tab[1][1] == tab[2][2]) {
        c = tab[0][0];
    }
    if (tab[0][2] != ' ' && tab[0][2] == tab[1][1] && tab[1][1] == tab[2][0]) {
        c = tab[0][2];
    }

    if (c == 'X') return 1;
    if (c == 'O') return 2;
    return 0;
}
