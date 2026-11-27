#include <stdio.h>
#include <string.h>

int ehPalindromo(char s[]);

int main(void) {
    char palavra[100];

    printf("Digite uma palavra: ");
    scanf("%99s", palavra);

    if (ehPalindromo(palavra)) {
        printf("\"%s\" é palíndromo.\n", palavra);
    } else {
        printf("\"%s\" não é palíndromo.\n", palavra);
    }

    return 0;
}

int ehPalindromo(char s[]) {
    int i = 0;
    int j = (int)strlen(s) - 1;

    while (i < j) {
        if (s[i] != s[j]) {
            return 0;
        }
        i++;
        j--;
    }
    return 1;
}
