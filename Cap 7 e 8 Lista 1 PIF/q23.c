#include <stdio.h>

typedef struct {
    int hora;
    int minuto;
} Hora;

typedef struct {
    char placa[10];
    Hora entrada;
    Hora saida;
} Veiculo;

int tempoPermanenciaMinutos(Hora entrada, Hora saida);

int main(void) {
    Veiculo v;
    int minutos, horas_cobradas;
    float valor;

    printf("Placa do veículo: ");
    scanf("%9s", v.placa);

    printf("Hora de entrada (hh mm): ");
    scanf("%d %d", &v.entrada.hora, &v.entrada.minuto);

    printf("Hora de saída (hh mm): ");
    scanf("%d %d", &v.saida.hora, &v.saida.minuto);

    minutos = tempoPermanenciaMinutos(v.entrada, v.saida);
    if (minutos <= 0) {
        horas_cobradas = 1;
    } else {
        horas_cobradas = (minutos + 59) / 60;
    }

    valor = horas_cobradas * 5.0f;

    printf("\nVeículo: %s\n", v.placa);
    printf("Tempo de permanência: %d min (%d hora(s) cobrada(s))\n", minutos, horas_cobradas);
    printf("Valor a pagar: R$ %.2f\n", valor);

    return 0;
}

int tempoPermanenciaMinutos(Hora entrada, Hora saida) {
    int min_ent = entrada.hora * 60 + entrada.minuto;
    int min_sai = saida.hora * 60 + saida.minuto;
    return min_sai - min_ent;
}
