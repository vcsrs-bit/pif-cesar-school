#include <stdio.h>

#define TAM 10

int main(void) {
    float temps[TAM];
    float soma = 0.0f, media, maior;
    int i, pos_maior = 0, acima = 0;

    for (i = 0; i < TAM; i++) {
        printf("Temperatura do dia %d: ", i + 1);
        scanf("%f", &temps[i]);
        soma += temps[i];
    }

    media = soma / TAM;
    maior = temps[0];

    for (i = 0; i < TAM; i++) {
        if (temps[i] > maior) {
            maior = temps[i];
            pos_maior = i;
        }
        if (temps[i] > media) {
            acima++;
        }
    }

    printf("\nTemperatura média: %.2f\n", media);
    printf("Maior temperatura: %.2f (posição %d)\n", maior, pos_maior + 1);
    printf("Dias acima da média: %d\n", acima);

    return 0;
}
