#include <stdio.h>

int main(void) {
    int idade, dia;
    float valor = 40.0f;

    printf("Idade do cliente: ");
    scanf("%d", &idade);

    printf("Dia da semana (1=Dom, 2=Seg, 3=Ter, 4=Qua, 5=Qui, 6=Sex, 7=Sab): ");
    scanf("%d", &dia);

    if (idade < 12 || idade > 60 || dia == 4) {
        valor = valor / 2.0f;
    }

    printf("Valor do ingresso: R$ %.2f\n", valor);

    return 0;
}
