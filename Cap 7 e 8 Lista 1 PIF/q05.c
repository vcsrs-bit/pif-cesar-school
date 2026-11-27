#include <stdio.h>

#define TAM 8

int somaVetor(int v[], int n);
int maiorValor(int v[], int n);
int buscaValor(int v[], int n, int x);

int main(void) {
    int vet[TAM];
    int i, x, pos;

    printf("Digite %d inteiros:\n", TAM);
    for (i = 0; i < TAM; i++) {
        scanf("%d", &vet[i]);
    }

    printf("Digite o valor a buscar: ");
    scanf("%d", &x);

    printf("Soma dos elementos: %d\n", somaVetor(vet, TAM));
    printf("Maior valor: %d\n", maiorValor(vet, TAM));

    pos = buscaValor(vet, TAM, x);
    if (pos != -1) {
        printf("Valor %d encontrado na posição %d.\n", x, pos);
    } else {
        printf("Valor %d não encontrado (-1).\n", x);
    }

    return 0;
}

int somaVetor(int v[], int n) {
    int i, soma = 0;
    for (i = 0; i < n; i++) {
        soma += v[i];
    }
    return soma;
}

int maiorValor(int v[], int n) {
    int i, maior = v[0];
    for (i = 1; i < n; i++) {
        if (v[i] > maior) {
            maior = v[i];
        }
    }
    return maior;
}

int buscaValor(int v[], int n, int x) {
    int i;
    for (i = 0; i < n; i++) {
        if (v[i] == x) {
            return i;
        }
    }
    return -1;
}
