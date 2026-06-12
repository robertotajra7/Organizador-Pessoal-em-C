#include <stdio.h>
#include <string.h>
#include "lista.h"

int main() {
    Lista tarefas, supermercado, contatos;
    Registro reg;

    int menu, op, pos, resultado;
    char busca[100];

    inicializar(&tarefas);
    inicializar(&supermercado);
    inicializar(&contatos);

    do {
        printf("\n=== ORGANIZADOR PESSOAL ===\n");
        printf("1 - Tarefas\n");
        printf("2 - Supermercado\n");
        printf("3 - Contatos\n");
        printf("0 - Sair\n");
        printf("Opcao: ");
        scanf("%d", &menu);
        getchar();

        Lista *listaAtual = NULL;

        switch (menu) {
            case 1:
                listaAtual = &tarefas;
                break;

            case 2:
                listaAtual = &supermercado;
                break;

            case 3:
                listaAtual = &contatos;
                break;
        }

        if (listaAtual != NULL) {

            do {
                printf("\n1 - Inserir\n");
                printf("2 - Remover\n");
                printf("3 - Buscar\n");
                printf("4 - Listar\n");
                printf("0 - Voltar\n");
                printf("Opcao: ");
                scanf("%d", &op);
                getchar();

                switch (op) {

                    case 1:
                        printf("Campo 1: ");
                        fgets(reg.campo1, 100, stdin);
                        reg.campo1[strcspn(reg.campo1, "\n")] = '\0';

                        printf("Campo 2: ");
                        fgets(reg.campo2, 100, stdin);
                        reg.campo2[strcspn(reg.campo2, "\n")] = '\0';

                        printf("Posicao: ");
                        scanf("%d", &pos);
                        getchar();

                        if (inserir(listaAtual, reg, pos))
                            printf("Inserido com sucesso.\n");
                        else
                            printf("Erro ao inserir.\n");

                        break;

                    case 2:
                        printf("Posicao: ");
                        scanf("%d", &pos);
                        getchar();

                        if (remover(listaAtual, pos))
                            printf("Removido com sucesso.\n");
                        else
                            printf("Posicao invalida.\n");

                        break;

                    case 3:
                        printf("Buscar: ");
                        fgets(busca, 100, stdin);
                        busca[strcspn(busca, "\n")] = '\0';

                        resultado = buscar(listaAtual, busca);

                        if (resultado != -1)
                            printf("Encontrado na posicao %d.\n", resultado);
                        else
                            printf("Nao encontrado.\n");

                        break;

                    case 4:
                        listar(listaAtual);
                        break;
                }

            } while (op != 0);
        }

    } while (menu != 0);

    return 0;
}