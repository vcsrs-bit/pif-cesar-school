#include <stdio.h>

typedef struct {
    int hora;
    int minuto;
} Horario;

int duracao(Horario ini, Horario fim);

int main(void) {
    Horario ini, fim;
    int total_min;

    printf("Horário de início (hh mm): ");
    scanf("%d %d", &ini.hora, &ini.minuto);

    printf("Horário de fim (hh mm): ");
    scanf("%d %d", &fim.hora, &fim.minuto);

    total_min = duracao(ini, fim);
    printf("Duração: %d minutos (%dh%02dmin)\n",
           total_min, total_min / 60, total_min % 60);

    return 0;
}

int duracao(Horario ini, Horario fim) {
    int min_ini = ini.hora * 60 + ini.minuto;
    int min_fim = fim.hora * 60 + fim.minuto;
    return min_fim - min_ini;
}
