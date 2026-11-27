#include <stdio.h>

int somaDigitos(int n);
long potencia(int base, int exp);

int main(void) {
    int num, base, exp;

    printf("Digite um número inteiro para somar os dígitos: ");
    scanf("%d", &num);
    printf("Soma dos dígitos: %d\n", somaDigitos(num));

    printf("Digite a base e o expoente (>= 0): ");
    scanf("%d %d", &base, &exp);
    printf("%d elevado a %d = %ld\n", base, exp, potencia(base, exp));

    return 0;
}

int somaDigitos(int n) {
    if (n < 0) {
        n = -n;
    }
    if (n < 10) {
        return n;
    }
    return (n % 10) + somaDigitos(n / 10);
}

long potencia(int base, int exp) {
    if (exp <= 0) {
        return 1;
    }
    return base * potencia(base, exp - 1);
}
