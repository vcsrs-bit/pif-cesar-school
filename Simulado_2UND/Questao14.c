#include <stdio.h>
#include <string.h>

int main(void) {
    char msg[200];
    int k, i, len, desloc;

    printf("Digite a mensagem em maiúsculas: ");
    fgets(msg, sizeof(msg), stdin);
    len = (int)strlen(msg);
    if (len > 0 && msg[len - 1] == '\n') {
        msg[len - 1] = '\0';
        len--;
    }

    printf("Digite o deslocamento k: ");
    scanf("%d", &k);

    desloc = ((k % 26) + 26) % 26;

    for (i = 0; i < len; i++) {
        if (msg[i] >= 'A' && msg[i] <= 'Z') {
            msg[i] = (char)('A' + (msg[i] - 'A' + desloc) % 26);
        }
    }

    puts(msg);

    return 0;
}
