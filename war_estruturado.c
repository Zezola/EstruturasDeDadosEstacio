// Desafio Modulo Iniciante -- War estruturado
// Cadastrar territorios de War, cada territorio pode ter char[30] nome, char[10] cor, int tropas
// Podemos cadastrar ate 5 territorios

// Importar as libs padrao
#include <stdlib.h>
#include <stdio.h>
#include <string.h>

#define MAX_TERRITORIOS 5
#define TAM_MAX_STRING 30

struct Territorio {
    char nome[TAM_MAX_STRING];
    char cor[10];
    int tropas;
};

void limpaBufferEntrada() {
    char c;
    while ((c = getchar()) != '\n' && c != EOF);
}

int main() {
    struct Territorio territorios[MAX_TERRITORIOS];
    int totalTerritoriosCadastrados = 0;
    int opcao;
    do {
        printf("===============================================\n");
        printf("               TERRITORIOS                     \n");
        printf("===============================================\n");
        printf("1 - Novo territorio\n");
        printf("2 - Exibir territorios\n");
        printf("0 - Sair\n");
        scanf("%d", &opcao);
        limpaBufferEntrada();
        switch (opcao)
        {
        case 1:
            printf("------------- Cadastro de territorio ------------------\n");
            if (totalTerritoriosCadastrados < MAX_TERRITORIOS) {
                printf("Digite o nome do territorio: \n");
                fgets(territorios[totalTerritoriosCadastrados].nome, TAM_MAX_STRING, stdin);

                printf("Digite a cor do territorio\n");
                fgets(territorios[totalTerritoriosCadastrados].cor, 10, stdin);

                territorios[totalTerritoriosCadastrados].nome[strcspn(territorios[totalTerritoriosCadastrados].nome, "\n")] = '\0';
                territorios[totalTerritoriosCadastrados].cor[strcspn(territorios[totalTerritoriosCadastrados].cor, "\n")] = '\0';

                printf("Digite a quantidade de tropas:\n");
                scanf("%d", &territorios[totalTerritoriosCadastrados].tropas);
                limpaBufferEntrada();
                totalTerritoriosCadastrados++;
                printf("---- Territorio cadastrado com sucesso! -------\n");
                printf("\nPressione enter para continuar...\n");
                getchar();
            } else {
                printf("------ Limite de territorios atingido -------\n");
            }
            break;
        case 2:
            printf("-------- Exibindo territorios ---------------------\n");
            if (totalTerritoriosCadastrados > 0) {
                for (int i = 0; i < totalTerritoriosCadastrados; i++) {
                    printf("---- Exibindo territorio %d ----\n", i);
                    printf("Nome: %s\n", territorios[i].nome);
                    printf("Cor: %s\n", territorios[i].cor);
                    printf("Tropas: %d\n", territorios[i].tropas);
                    printf("\nPressione enter para continuar...\n");
                    getchar();
                }
            } else if (totalTerritoriosCadastrados == 0) {
                printf("Não há territorios cadastrados ainda.\n");
            }
            break;
        case 0:
            printf("---- Saindo do programa ------\n");
            break;
        default:
            break;
        }
    } while (opcao != 0);
}