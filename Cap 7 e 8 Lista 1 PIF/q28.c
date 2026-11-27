#include <stdio.h>
#include <string.h>

#define MAX_LIVROS 10

typedef struct {
    char titulo[60];
    char autor[50];
    int ano;
    int disponivel;
} Livro;

void lerLinha(char s[], int tam);
void cadastrarLivro(Livro acervo[], int *qtd);
void listarLivros(Livro acervo[], int qtd);
int buscarPorTitulo(Livro acervo[], int qtd, char titulo[]);
void emprestarLivro(Livro acervo[], int qtd);
void devolverLivro(Livro acervo[], int qtd);

int main(void) {
    Livro acervo[MAX_LIVROS];
    int qtd = 0;
    int opcao;
    char titulo[60];
    int idx;

    do {
        printf("\n--- Mini Biblioteca ---\n");
        printf("1. Cadastrar livro\n");
        printf("2. Listar todos\n");
        printf("3. Buscar por título\n");
        printf("4. Emprestar livro\n");
        printf("5. Devolver livro\n");
        printf("0. Sair\n");
        printf("Opção: ");
        scanf("%d", &opcao);
        getchar();

        switch (opcao) {
            case 1:
                cadastrarLivro(acervo, &qtd);
                break;
            case 2:
                listarLivros(acervo, qtd);
                break;
            case 3:
                printf("Título para busca: ");
                lerLinha(titulo, sizeof(titulo));
                idx = buscarPorTitulo(acervo, qtd, titulo);
                if (idx != -1) {
                    printf("Encontrado: %s | %s (%d) | %s\n",
                           acervo[idx].titulo, acervo[idx].autor, acervo[idx].ano,
                           acervo[idx].disponivel ? "Disponível" : "Emprestado");
                } else {
                    printf("Livro não encontrado.\n");
                }
                break;
            case 4:
                emprestarLivro(acervo, qtd);
                break;
            case 5:
                devolverLivro(acervo, qtd);
                break;
            case 0:
                break;
            default:
                printf("Opção inválida.\n");
        }
    } while (opcao != 0);

    return 0;
}

void lerLinha(char s[], int tam) {
    int len;
    fgets(s, tam, stdin);
    len = (int)strlen(s);
    if (len > 0 && s[len - 1] == '\n') {
        s[len - 1] = '\0';
    }
}

void cadastrarLivro(Livro acervo[], int *qtd) {
    if (*qtd >= MAX_LIVROS) {
        printf("Acervo cheio.\n");
        return;
    }

    printf("Título: ");
    lerLinha(acervo[*qtd].titulo, sizeof(acervo[*qtd].titulo));

    printf("Autor: ");
    lerLinha(acervo[*qtd].autor, sizeof(acervo[*qtd].autor));

    printf("Ano: ");
    scanf("%d", &acervo[*qtd].ano);
    getchar();

    acervo[*qtd].disponivel = 1;
    (*qtd)++;
    printf("Livro cadastrado.\n");
}

void listarLivros(Livro acervo[], int qtd) {
    int i;
    if (qtd == 0) {
        printf("Nenhum livro cadastrado.\n");
        return;
    }
    for (i = 0; i < qtd; i++) {
        printf("%d. %s | %s (%d) | %s\n",
               i + 1, acervo[i].titulo, acervo[i].autor, acervo[i].ano,
               acervo[i].disponivel ? "Disponível" : "Emprestado");
    }
}

int buscarPorTitulo(Livro acervo[], int qtd, char titulo[]) {
    int i;
    for (i = 0; i < qtd; i++) {
        if (strcmp(acervo[i].titulo, titulo) == 0) {
            return i;
        }
    }
    return -1;
}

void emprestarLivro(Livro acervo[], int qtd) {
    char titulo[60];
    int idx;

    printf("Título para empréstimo: ");
    lerLinha(titulo, sizeof(titulo));
    idx = buscarPorTitulo(acervo, qtd, titulo);

    if (idx == -1) {
        printf("Livro não encontrado.\n");
    } else if (!acervo[idx].disponivel) {
        printf("Livro já está emprestado.\n");
    } else {
        acervo[idx].disponivel = 0;
        printf("Empréstimo registrado.\n");
    }
}

void devolverLivro(Livro acervo[], int qtd) {
    char titulo[60];
    int idx;

    printf("Título para devolução: ");
    lerLinha(titulo, sizeof(titulo));
    idx = buscarPorTitulo(acervo, qtd, titulo);

    if (idx == -1) {
        printf("Livro não encontrado.\n");
    } else if (acervo[idx].disponivel) {
        printf("Livro já está disponível.\n");
    } else {
        acervo[idx].disponivel = 1;
        printf("Devolução registrada.\n");
    }
}
