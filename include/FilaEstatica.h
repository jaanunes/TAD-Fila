
#ifndef FILA_ESTATICA_H
#define FILA_ESTATICA_H

struct FilaEstatica {
    int* dados;        // vetor que guarda os elementos
    int capacidade;    // tamanho do vetor
    int inicio;        // indice do primeiro elemento (front)
    int fim;           // indice da proxima posicao livre (rear)
    int quantidade;    // quantos elementos existem na fila
};

// Aloca o vetor e zera os controles.
void inicializar(FilaEstatica& fila, int capacidade);

// Retorna true se a fila nao tem elementos.            O(1)
bool isEmpty(FilaEstatica& fila);

// Retorna true se a fila atingiu a capacidade.         O(1)
bool isFull(FilaEstatica& fila);

// Insere no fim. Retorna false se a fila estiver cheia (overflow).   O(1)
bool push(FilaEstatica& fila, int valor);

// Insere no fim; se a fila estiver cheia, dobra a capacidade antes.
// O(1) amortizado (O(N) apenas na insercao que dispara a copia).
bool pushComRedimensionamento(FilaEstatica& fila, int valor);

// Remove do inicio. Retorna false se a fila estiver vazia (underflow).  O(1)
bool pop(FilaEstatica& fila);

// Retorna o elemento do inicio. Chamar somente se a fila nao estiver vazia.  O(1)
int peek(FilaEstatica& fila);

// Cria um vetor com o dobro da capacidade e copia os elementos em ordem.  O(N)
void redimensionar(FilaEstatica& fila);

// Mostra a fila do inicio ao fim.
void imprimir(FilaEstatica& fila);

// Libera o vetor alocado.
void destruir(FilaEstatica& fila);

#endif
