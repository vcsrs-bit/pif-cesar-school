#include <stdio.h>

#define QTD 6

typedef enum { PENDENTE, PAGO, ENTREGUE } Status;

typedef struct {
    int codigo;
    float valor;
    Status status;
} Pedido;

int main(void) {
    Pedido pedidos[QTD];
    int i, st, cod, novo_st;
    int cont[3] = {0, 0, 0};
    float soma[3] = {0.0f, 0.0f, 0.0f};
    const char *nomes_status[3] = {"PENDENTE", "PAGO", "ENTREGUE"};

    for (i = 0; i < QTD; i++) {
        printf("Pedido %d - código, valor e status (0=PENDENTE, 1=PAGO, 2=ENTREGUE): ", i + 1);
        scanf("%d %f %d", &pedidos[i].codigo, &pedidos[i].valor, &st);
        if (st < 0 || st > 2) {
            st = 0;
        }
        pedidos[i].status = (Status)st;
    }

    printf("\nInforme o código do pedido para alterar o status: ");
    scanf("%d", &cod);
    printf("Novo status (0=PENDENTE, 1=PAGO, 2=ENTREGUE): ");
    scanf("%d", &novo_st);

    for (i = 0; i < QTD; i++) {
        if (pedidos[i].codigo == cod && novo_st >= 0 && novo_st <= 2) {
            pedidos[i].status = (Status)novo_st;
            break;
        }
    }

    for (i = 0; i < QTD; i++) {
        cont[pedidos[i].status]++;
        soma[pedidos[i].status] += pedidos[i].valor;
    }

    printf("\nResumo por status:\n");
    for (i = 0; i < 3; i++) {
        printf("%s: %d pedido(s), total R$ %.2f\n", nomes_status[i], cont[i], soma[i]);
    }

    return 0;
}
