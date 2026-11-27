#include <stdio.h>
#include <string.h>

int main(void) {
    char frase[200];
    int i, tam;
    int vogais = 0, consoantes = 0, espacos = 0;

    printf("Digite uma frase: ");
    fgets(frase, sizeof(frase), stdin);

    tam = (int)strlen(frase);
    if (tam > 0 && frase[tam - 1] == '\n') {
        frase[tam - 1] = '\0';
        tam--;
    }

    for (i = 0; i < tam; i++) {
        char c = frase[i];
        if (c == ' ') {
            espacos++;
        } else if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z')) {
            if (c >= 'A' && c <= 'Z') {
                c = c + ('a' - 'A');
            }
            if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u') {
                vogais++;
            } else {
                consoantes++;
            }
        }
    }

    printf("Vogais: %d\n", vogais);
    printf("Consoantes: %d\n", consoantes);
    printf("Espaços: %d\n", espacos);

    return 0;
}
