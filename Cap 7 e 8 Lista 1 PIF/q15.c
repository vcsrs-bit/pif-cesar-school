#include <stdio.h>

int meuStrlen(char s[]);
void inverte(char s[]);
void removeChar(char s[], int pos);

int main(void) {
    char texto[100];
    int pos, len;

    printf("Digite uma string: ");
    fgets(texto, sizeof(texto), stdin);

    len = meuStrlen(texto);
    if (len > 0 && texto[len - 1] == '\n') {
        texto[len - 1] = '\0';
        len--;
    }

    printf("Tamanho (meuStrlen): %d\n", len);

    inverte(texto);
    printf("String invertida: %s\n", texto);

    inverte(texto);

    printf("Informe uma posição para remover (0 a %d): ", len > 0 ? len - 1 : 0);
    scanf("%d", &pos);
    removeChar(texto, pos);
    printf("String após remoção: %s\n", texto);

    return 0;
}

int meuStrlen(char s[]) {
    int i = 0;
    while (s[i] != '\0') {
        i++;
    }
    return i;
}

void inverte(char s[]) {
    int i = 0;
    int j = meuStrlen(s) - 1;
    char aux;

    while (i < j) {
        aux = s[i];
        s[i] = s[j];
        s[j] = aux;
        i++;
        j--;
    }
}

void removeChar(char s[], int pos) {
    int len = meuStrlen(s);
    int i;

    if (pos < 0 || pos >= len) {
        return;
    }

    for (i = pos; i < len; i++) {
        s[i] = s[i + 1];
    }
}
