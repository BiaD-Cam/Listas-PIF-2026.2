/*
Questão 28. Mini Biblioteca (questão avançada) - Crie a estrutura Livro (título, autor, ano e
disponível). Armazene até 10 livros em um vetor e implemente um menu com as opções:
cadastrar livro, listar todos, buscar por título (strcmp), emprestar (marca como indisponível) e
devolver. Cada opção deve ser implementada em uma função.
*/

#include <stdio.h>
#include <string.h>

#define MAX_LIVROS 10

typedef struct {
    char titulo[60];
    char autor[50];
    int ano;
    int disponivel;
} Livro;

void cadastrarLivro(Livro acervo[], int *qtd);
void listarLivros(Livro acervo[], int qtd);
int buscarPorTitulo(Livro acervo[], int qtd, char titulo[]);
void emprestarLivro(Livro acervo[], int qtd);
void devolverLivro(Livro acervo[], int qtd);

int main(void) {
    Livro acervo[MAX_LIVROS];
    int qtd = 0, opcao;
    char busca[60];

    do {
        printf("\n=MINI BIBLIOTECA =\n");
        printf("1 - Cadastrar livro\n");
        printf("2 - Listar todos\n");
        printf("3 - Buscar por titulo\n");
        printf("4 - Emprestar\n");
        printf("5 - Devolver\n");
        printf("0 - Sair\n");
        printf("Opção: ");
        scanf("%d", &opcao);

        switch (opcao) {
            case 1:
                cadastrarLivro(acervo, &qtd);
                break;
            case 2:
                listarLivros(acervo, qtd);
                break;
            case 3:
                printf("Digite o título para busca: ");
                scanf(" %59[^\n]", busca);
                int idx = buscarPorTitulo(acervo, qtd, busca);
                if (idx != -1) {
                    printf("Encontrado: %s (%s, %d) - %s\n",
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
                printf("Encerrando...\n");
                break;
            default:
                printf("Opção inválida!\n");
        }
    } while (opcao != 0);

    return 0;
}

void cadastrarLivro(Livro acervo[], int *qtd) {
    if (*qtd >= MAX_LIVROS) {
        printf("Acervo lotado!\n");
        return;
    }
    printf("Título: ");
    scanf(" %59[^\n]", acervo[*qtd].titulo);
    printf("Autor: ");
    scanf(" %49[^\n]", acervo[*qtd].autor);
    printf("Ano: ");
    scanf("%d", &acervo[*qtd].ano);
    acervo[*qtd].disponivel = 1;
    (*qtd)++;
    printf("Livro cadastrado com sucesso!\n");
}

void listarLivros(Livro acervo[], int qtd) {
    if (qtd == 0) {
        printf("Nenhum livro cadastrado.\n");
        return;
    }
    for (int i = 0; i < qtd; i++) {
        printf("%d. %s - %s (%d) [%s]\n", i + 1, acervo[i].titulo, acervo[i].autor,
               acervo[i].ano, acervo[i].disponivel ? "Disponivel" : "Emprestado");
    }
}

int buscarPorTitulo(Livro acervo[], int qtd, char titulo[]) {
    for (int i = 0; i < qtd; i++) {
        if (strcmp(acervo[i].titulo, titulo) == 0) {
            return i;
        }
    }
    return -1;
}

void emprestarLivro(Livro acervo[], int qtd) {
    char titulo[60];
    printf("Título do livro para emprestimo: ");
    scanf(" %59[^\n]", titulo);
    int idx = buscarPorTitulo(acervo, qtd, titulo);
    if (idx == -1) {
        printf("Livro não encontrado.\n");
    } else if (!acervo[idx].disponivel) {
        printf("Livro já está emprestado.\n");
    } else {
        acervo[idx].disponivel = 0;
        printf("Emprestimo realizado!\n");
    }
}

void devolverLivro(Livro acervo[], int qtd) {
    char titulo[60];
    printf("Título do livro para devolução: ");
    scanf(" %59[^\n]", titulo);
    int idx = buscarPorTitulo(acervo, qtd, titulo);
    if (idx == -1) {
        printf("Livro não encontrado.\n");
    } else if (acervo[idx].disponivel) {
        printf("Este livro já estava disponível.\n");
    } else {
        acervo[idx].disponivel = 1;
        printf("Devolução registrada!\n");
    }
}
