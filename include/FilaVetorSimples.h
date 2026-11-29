
#ifndef FILA_VETOR_SIMPLES_H
#define FILA_VETOR_SIMPLES_H

struct FilaVetorSimples {
    int* dados;
    int capacidade;
    int quantidade;    // o fim e sempre a posicao "quantidade"
};

void inicializar(FilaVetorSimples& fila, int capacidade);
bool isEmpty(FilaVetorSimples& fila);
bool isFull(FilaVetorSimples& fila);
bool push(FilaVetorSimples& fila, int valor);   // O(1)
bool pop(FilaVetorSimples& fila);               // O(N): desloca todos
int peek(FilaVetorSimples& fila);
void imprimir(FilaVetorSimples& fila);
void destruir(FilaVetorSimples& fila);

#endif
