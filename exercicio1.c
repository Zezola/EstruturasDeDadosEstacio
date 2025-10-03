//Importar as libs
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Conts globais
#define MAX_LIVROS 50
#define TAM_STRING 100

// Definir a struct de livros
struct Livro {
    char nome[TAM_STRING];
    char autor[TAM_STRING];
    char editora[TAM_STRING];
    int edicao;
};

// Limpar buffer de entrada
void limparBufferEntrada() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}

// Funcao principal
int main() {
    struct Livro biblioteca[MAX_LIVROS];
    int totalLivros = 0;
    int opcao;

    // Laço principal pro menu
    do {
        // Printar menu
        printf("---- Cadastro de livros em C ------\n");
        printf("- Escolha uma opcao numerada a baixo:\n");
        printf("1 - Cadastrar novo livro\n");
        printf("2 - Mostrar livros cadastrados\n");
        printf("0 - Sair\n");
        scanf("%d", &opcao);
        limparBufferEntrada();
        switch (opcao)
        {
        case 1:
            /* code */
            printf("--- Cadastrando livro ----\n");

            if (totalLivros < MAX_LIVROS) {
                printf("Digite o nome do livro: \n\n");
                fgets(biblioteca[totalLivros].nome, TAM_STRING, stdin);

                printf("Digite o autor: \n\n");
                fgets(biblioteca[totalLivros].autor, TAM_STRING, stdin);

                printf("Digite a editora: \n\n");
                fgets(biblioteca[totalLivros].editora, TAM_STRING, stdin);

                biblioteca[totalLivros].nome[strcspn(biblioteca[totalLivros].nome, "\n")] = '\0';
                biblioteca[totalLivros].autor[strcspn(biblioteca[totalLivros].autor, "\n")] = '\0';
                biblioteca[totalLivros].editora[strcspn(biblioteca[totalLivros].editora, "\n")] = '\0';

                printf("Digite a edicao: \n\n");
                scanf("%d", &biblioteca[totalLivros].edicao);
                limparBufferEntrada();

                totalLivros++;

                printf("\nLivro cadastrado com sucesso\n");
            } else {
                printf("--- Limite de livros atingido ----\n");
            }
            break;
        case 2:
            printf("---- Exibindo os livros -----\n");
            if (totalLivros == 0) {
                printf("\nAinda não há livros cadastrados.\n");
            } else {
                for (int i = 0; i < totalLivros; i++) {
                    printf("Exibindo livro de indice %d\n\n", i);
                    printf("Nome: %s\n", biblioteca[i].nome);
                    printf("Autor: %s\n", biblioteca[i].autor);
                    printf("Editora: %s\n", biblioteca[i].editora);
                    printf("Edicao: %d\n", biblioteca[i].edicao);
                }
                printf("-----------------------------\n\n");
            }
            printf("\nPressione enter para continuar...\n");
            getchar();
            break;
        case 0:
            printf("---- Saindo -----\n");
            break;
        default:
            printf("---- Opcao invalida! Tente novamente.\n");
        }
    } while (opcao != 0);
}