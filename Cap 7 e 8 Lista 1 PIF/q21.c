#include <stdio.h>

typedef struct {
    int horas;
    int minutos;
    int segundos;
} Tempo;

Tempo somaTempo(Tempo a, Tempo b);

int main(void) {
    Tempo t1, t2, total;

    printf("Primeiro tempo (hh mm ss): ");
    scanf("%d %d %d", &t1.horas, &t1.minutos, &t1.segundos);

    printf("Segundo tempo (hh mm ss): ");
    scanf("%d %d %d", &t2.horas, &t2.minutos, &t2.segundos);

    total = somaTempo(t1, t2);
    printf("Soma: %02d:%02d:%02d\n", total.horas, total.minutos, total.segundos);

    return 0;
}

Tempo somaTempo(Tempo a, Tempo b) {
    Tempo res;

    res.segundos = a.segundos + b.segundos;
    res.minutos = a.minutos + b.minutos + (res.segundos / 60);
    res.segundos %= 60;

    res.horas = a.horas + b.horas + (res.minutos / 60);
    res.minutos %= 60;

    return res;
}
