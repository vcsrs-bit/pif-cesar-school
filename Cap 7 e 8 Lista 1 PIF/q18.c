#include <stdio.h>
#include <string.h>

void troca(char a[], char b[]);

int main(void) {
    char n1[50], n2[50], n3[50];

    printf("Digite o primeiro nome: ");
    scanf("%49s", n1);
    printf("Digite o segundo nome: ");
    scanf("%49s", n2);
    printf("Digite o terceiro nome: ");
    scanf("%49s", n3);

    if (strcmp(n1, n2) > 0) {
        troca(n1, n2);
    }
    if (strcmp(n1, n3) > 0) {
        troca(n1, n3);
    }
    if (strcmp(n2, n3) > 0) {
        troca(n2, n3);
    }

    printf("\nEm ordem alfabética:\n");
    printf("%s\n%s\n%s\n", n1, n2, n3);

    return 0;
}

void troca(char a[], char b[]) {
    char aux[50];
    strcpy(aux, a);
    strcpy(a, b);
    strcpy(b, aux);
}
