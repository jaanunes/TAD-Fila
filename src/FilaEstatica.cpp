
#include <iostream>
#include "FilaEstatica.h"

using namespace std;

void inicializar(FilaEstatica& fila, int capacidade) {
    fila.dados = new int[capacidade];
    fila.capacidade = capacidade;
    fila.inicio = 0;
    fila.fim = 0;
    fila.quantidade = 0;
}

bool isEmpty(FilaEstatica& fila) {
    return fila.quantidade == 0;
}

bool isFull(FilaEstatica& fila) {
    return fila.quantidade == fila.capacidade;
}

bool push(FilaEstatica& fila, int valor) {
    if (isFull(fila)) {
        return false;                                   // overflow
    }
    fila.dados[fila.fim] = valor;                       // grava na posicao livre
    fila.fim = (fila.fim + 1) % fila.capacidade;        // avanca dando a volta
    fila.quantidade++;
    return true;
}

bool pushComRedimensionamento(FilaEstatica& fila, int valor) {
    if (isFull(fila)) {
        redimensionar(fila);                            // em vez de recusar, cresce
    }
    return push(fila, valor);
}

bool pop(FilaEstatica& fila) {
    if (isEmpty(fila)) {
        return false;                                   // underflow
    }
    fila.inicio = (fila.inicio + 1) % fila.capacidade;  // so avanca o inicio
    fila.quantidade--;
    return true;
}

int peek(FilaEstatica& fila) {
    return fila.dados[fila.inicio];
}

void redimensionar(FilaEstatica& fila) {
    int novaCapacidade = fila.capacidade * 2;
    int* novoVetor = new int[novaCapacidade];

    // Copia na ORDEM DA FILA, a partir do inicio, "desenrolando" o circulo.
    for (int i = 0; i < fila.quantidade; i++) {
        int posicao = (fila.inicio + i) % fila.capacidade;
        novoVetor[i] = fila.dados[posicao];
    }

    delete[] fila.dados;                                // libera o vetor antigo
    fila.dados = novoVetor;
    fila.capacidade = novaCapacidade;
    fila.inicio = 0;                                    // a fila agora comeca em 0
    fila.fim = fila.quantidade;                         // e termina em quantidade
}

void imprimir(FilaEstatica& fila) {
    cout << "[inicio] ";
    for (int i = 0; i < fila.quantidade; i++) {
        int posicao = (fila.inicio + i) % fila.capacidade;
        cout << fila.dados[posicao] << " ";
    }
    cout << "[fim]  (quantidade = " << fila.quantidade
         << ", capacidade = " << fila.capacidade
         << ", inicio = " << fila.inicio
         << ", fim = " << fila.fim << ")" << endl;
}

void destruir(FilaEstatica& fila) {
    delete[] fila.dados;
    fila.dados = nullptr;
    fila.capacidade = 0;
    fila.inicio = 0;
    fila.fim = 0;
    fila.quantidade = 0;
}
