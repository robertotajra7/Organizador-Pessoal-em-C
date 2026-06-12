# Organizador Pessoal 

## Descrição

Este trabalho foi desenvolvido para a disciplina de Estrutura de Dados I e consiste em um programa de organização pessoal implementado em linguagem C.

O sistema permite o gerenciamento de três tipos de listas:

* Lista de tarefas;
* Lista de supermercado;
* Lista de contatos.

## Funcionalidades

O programa permite realizar as seguintes operações:

* Inserir elementos em qualquer posição da lista;
* Remover elementos;
* Buscar elementos;
* Listar os elementos cadastrados.

As três listas utilizam as mesmas operações.

## Estrutura do Projeto

O projeto está organizado nos seguintes arquivos:

* `lista.h` – definição das estruturas e protótipos das funções;
* `lista.c` – implementação das operações sobre a lista;
* `main.c` – aplicação principal e menus de interação com o usuário.

## Como compilar

Utilizando o GCC, execute o seguinte comando no terminal:

```bash
gcc main.c lista.c -o organizador
```

## Como executar

Após a compilação, execute o programa com o comando:

```bash
./organizador
```

