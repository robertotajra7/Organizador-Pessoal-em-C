#include <stdio.h>
#include <string.h>
#include "lista.h"

void inicializar(Lista *lista) {
    lista->quantidade = 0;
}

int inserir(Lista *lista, Registro reg, int posicao) {
    int i;

    if (lista->quantidade >= MAX)
        return 0;

    if (posicao < 0 || posicao > lista->quantidade)
        return 0;

    for (i = lista->quantidade; i > posicao; i--) {
        lista->dados[i] = lista->dados[i - 1];
    }

    lista->dados[posicao] = reg;
    lista->quantidade++;

    return 1;
}

int remover(Lista *lista, int posicao) {
    int i;

    if (posicao < 0 || posicao >= lista->quantidade)
        return 0;

    for (i = posicao; i < lista->quantidade - 1; i++) {
        lista->dados[i] = lista->dados[i + 1];
    }

    lista->quantidade--;

    return 1;
}

int buscar(Lista *lista, char texto[]) {
    int i;

    for (i = 0; i < lista->quantidade; i++) {
        if (strcmp(lista->dados[i].campo1, texto) == 0)
            return i;
    }

    return -1;
}

void listar(Lista *lista) {
    int i;

    if (lista->quantidade == 0) {
        printf("Lista vazia.\n");
        return;
    }

    for (i = 0; i < lista->quantidade; i++) {
        printf("%d - %s | %s\n",
               i,
               lista->dados[i].campo1,
               lista->dados[i].campo2);
    }
}