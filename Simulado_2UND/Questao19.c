#include <stdio.h>

typedef enum { VISITANTE = 1, USUARIO, ADMIN } Nivel;

typedef struct {
    char nome[50];
    Nivel nivel;
} Usuario;

int main(void) {
    Usuario u;
    int niv;

    printf("Nome do usuário: ");
    scanf("%49s", u.nome);

    printf("Nível (1=Visitante, 2=Usuário, 3=Admin): ");
    scanf("%d", &niv);
    u.nivel = (Nivel)niv;

    printf("Usuário: %s\nPermissões: ", u.nome);
    switch (u.nivel) {
        case VISITANTE:
            printf("apenas leitura\n");
            break;
        case USUARIO:
            printf("leitura e escrita\n");
            break;
        case ADMIN:
            printf("leitura, escrita e gerenciamento de usuários\n");
            break;
        default:
            printf("nível inválido\n");
            break;
    }

    return 0;
}
