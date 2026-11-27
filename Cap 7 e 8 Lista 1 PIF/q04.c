#include <stdio.h>

int main(void) {
    int dmes[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    int dia, mes, i, dias_corridos = 0;

    printf("Digite o dia e o mês (dd mm): ");
    scanf("%d %d", &dia, &mes);

    if (mes < 1 || mes > 12 || dia < 1 || dia > dmes[mes - 1]) {
        printf("Data inválida.\n");
        return 1;
    }

    for (i = 0; i < mes - 1; i++) {
        dias_corridos += dmes[i];
    }
    dias_corridos += dia;

    printf("Dias desde 1o de janeiro: %d\n", dias_corridos);
    printf("Dias restantes para o fim do ano: %d\n", 365 - dias_corridos);

    return 0;
}
