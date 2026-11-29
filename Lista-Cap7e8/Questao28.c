#include <stdio.h>
#include <string.h>
#define MAX 10

typedef struct {
    char titulo[50];
    char autor[50];
    int ano;
    int disponivel;
} Livro;

int cadastrar(Livro b[], int n);
void listar(Livro b[], int n);
int buscar(Livro b[], int n, char titulo[]);
void buscarPorTitulo(Livro b[], int n);
void emprestar(Livro b[], int n);
void devolver(Livro b[], int n);

int main()
{
    Livro biblioteca[MAX];
    int n = 0;
    int opcao;

    do {
        printf("\n===== MINI BIBLIOTECA =====\n");
        printf("1 - Cadastrar livro\n");
        printf("2 - Listar todos\n");
        printf("3 - Buscar por titulo\n");
        printf("4 - Emprestar\n");
        printf("5 - Devolver\n");
        printf("0 - Sair\n");
        printf("Opcao: ");
        scanf("%d", &opcao);

        switch (opcao) {
            case 1: n = cadastrar(biblioteca, n); break;
            case 2: listar(biblioteca, n);         break;
            case 3: buscarPorTitulo(biblioteca, n); break;
            case 4: emprestar(biblioteca, n);      break;
            case 5: devolver(biblioteca, n);       break;
            case 0: printf("Ate logo!\n");         break;
            default: printf("Opcao invalida.\n");
        }
    } while (opcao != 0);

    return 0;
}

int cadastrar(Livro b[], int n)
{
    if (n == MAX) {
        printf("Biblioteca cheia.\n");
        return n;
    }
    printf("Titulo: ");
    scanf(" %49[^\n]", b[n].titulo);
    printf("Autor: ");
    scanf(" %49[^\n]", b[n].autor);
    printf("Ano: ");
    scanf("%d", &b[n].ano);
    b[n].disponivel = 1;
    printf("Livro cadastrado.\n");
    return n + 1;
}

void listar(Livro b[], int n)
{
    int i;
    if (n == 0) {
        printf("Nenhum livro cadastrado.\n");
        return;
    }
    for (i = 0; i < n; i++)
        printf("%d. %s - %s (%d) [%s]\n", i + 1, b[i].titulo, b[i].autor,
               b[i].ano, b[i].disponivel ? "disponivel" : "emprestado");
}

int buscar(Livro b[], int n, char titulo[])
{
    int i;
    for (i = 0; i < n; i++)
        if (strcmp(b[i].titulo, titulo) == 0)
            return i;
    return -1;
}

void buscarPorTitulo(Livro b[], int n)
{
    char titulo[50];
    int pos;

    printf("Titulo: ");
    scanf(" %49[^\n]", titulo);
    pos = buscar(b, n, titulo);
    if (pos == -1)
        printf("Livro nao encontrado.\n");
    else
        printf("%s - %s (%d) [%s]\n", b[pos].titulo, b[pos].autor, b[pos].ano,
               b[pos].disponivel ? "disponivel" : "emprestado");
}

void emprestar(Livro b[], int n)
{
    char titulo[50];
    int pos;

    printf("Titulo do livro a emprestar: ");
    scanf(" %49[^\n]", titulo);
    pos = buscar(b, n, titulo);
    if (pos == -1)
        printf("Livro nao encontrado.\n");
    else if (!b[pos].disponivel)
        printf("Esse livro ja esta emprestado.\n");
    else {
        b[pos].disponivel = 0;
        printf("Emprestimo registrado.\n");
    }
}

void devolver(Livro b[], int n)
{
    char titulo[50];
    int pos;

    printf("Titulo do livro a devolver: ");
    scanf(" %49[^\n]", titulo);
    pos = buscar(b, n, titulo);
    if (pos == -1)
        printf("Livro nao encontrado.\n");
    else if (b[pos].disponivel)
        printf("Esse livro nao estava emprestado.\n");
    else {
        b[pos].disponivel = 1;
        printf("Devolucao registrada.\n");
    }
}
