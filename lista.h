#ifndef LISTA_H
#define LISTA_H

#define MAX 100

typedef struct {
    char campo1[100];
    char campo2[100];
} Registro;

typedef struct {
    Registro dados[MAX];
    int quantidade;
} Lista;

void inicializar(Lista *lista);

int inserir(Lista *lista, Registro reg, int posicao);

int remover(Lista *lista, int posicao);

int buscar(Lista *lista, char texto[]);

void listar(Lista *lista);

#endif