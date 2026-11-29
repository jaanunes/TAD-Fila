
#include <iostream>
#include "FilaVetorSimples.h"

using namespace std;

void inicializar(FilaVetorSimples& fila, int capacidade) {
    fila.dados = new int[capacidade];
    fila.capacidade = capacidade;
    fila.quantidade = 0;
}

bool isEmpty(FilaVetorSimples& fila) {
    return fila.quantidade == 0;
}

bool isFull(FilaVetorSimples& fila) {
    return fila.quantidade == fila.capacidade;
}

bool push(FilaVetorSimples& fila, int valor) {
    if (isFull(fila)) {
        return false;                           // overflow
    }
    fila.dados[fila.quantidade] = valor;        // o fim e a posicao "quantidade"
    fila.quantidade++;
    return true;
}

bool pop(FilaVetorSimples& fila) {
    if (isEmpty(fila)) {
        return false;                           // underflow
    }
    // Desloca todos uma casa para a esquerda: N - 1 copias.
    for (int i = 0; i < fila.quantidade - 1; i++) {
        fila.dados[i] = fila.dados[i + 1];
    }
    fila.quantidade--;
    return true;
}

int peek(FilaVetorSimples& fila) {
    return fila.dados[0];                       // o inicio e sempre a posicao 0
}

void imprimir(FilaVetorSimples& fila) {
    cout << "[inicio] ";
    for (int i = 0; i < fila.quantidade; i++) {
        cout << fila.dados[i] << " ";
    }
    cout << "[fim]  (quantidade = " << fila.quantidade << ")" << endl;
}

void destruir(FilaVetorSimples& fila) {
    delete[] fila.dados;
    fila.dados = nullptr;
    fila.capacidade = 0;
    fila.quantidade = 0;
}
