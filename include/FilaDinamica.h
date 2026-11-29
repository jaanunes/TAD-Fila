
#ifndef FILA_DINAMICA_H
#define FILA_DINAMICA_H

struct No {
    int valor;
    No* proximo;       // endereco do proximo no da fila
};

struct FilaDinamica {
    No* inicio;        // head: o pop remove daqui
    No* fim;           // tail: o push insere aqui
    int quantidade;
};

// Deixa a fila vazia (ponteiros nulos).
void inicializar(FilaDinamica& fila);

// Retorna true se a fila nao tem elementos.            O(1)
bool isEmpty(FilaDinamica& fila);

// Cria um no e liga no fim da fila.                    O(1)
bool push(FilaDinamica& fila, int valor);

// Remove o no do inicio e libera a memoria.
// Retorna false se a fila estiver vazia (underflow).   O(1)
bool pop(FilaDinamica& fila);

// Retorna o valor do inicio. Chamar somente se a fila nao estiver vazia.  O(1)
int peek(FilaDinamica& fila);

// Mostra a fila do inicio ao fim.
void imprimir(FilaDinamica& fila);

// Libera todos os nos.                                 O(N)
void destruir(FilaDinamica& fila);

#endif
