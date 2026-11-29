
#include <iostream>
#include "FilaDinamica.h"

using namespace std;

void inicializar(FilaDinamica& fila) {
    fila.inicio = nullptr;
    fila.fim = nullptr;
    fila.quantidade = 0;
}

bool isEmpty(FilaDinamica& fila) {
    return fila.inicio == nullptr;
}

bool push(FilaDinamica& fila, int valor) {
    // 1. Criar o no novo (ele sera o ultimo, entao proximo = nullptr)
    No* novo = new No;
    novo->valor = valor;
    novo->proximo = nullptr;

    // 2. Ligar na fila
    if (isEmpty(fila)) {
        fila.inicio = novo;             // fila vazia: o novo no tambem e o inicio
    } else {
        fila.fim->proximo = novo;       // o antigo ultimo aponta para o novo
    }

    // 3. Atualizar o fim
    fila.fim = novo;
    fila.quantidade++;
    return true;
}

bool pop(FilaDinamica& fila) {
    if (isEmpty(fila)) {
        return false;                   // underflow
    }
    No* removido = fila.inicio;         // guarda o endereco antes de avancar
    fila.inicio = fila.inicio->proximo;
    if (fila.inicio == nullptr) {
        fila.fim = nullptr;             // ficou vazia: o fim tambem zera
    }
    delete removido;                    // devolve a memoria
    fila.quantidade--;
    return true;
}

int peek(FilaDinamica& fila) {
    return fila.inicio->valor;
}

void imprimir(FilaDinamica& fila) {
    cout << "[inicio] ";
    No* atual = fila.inicio;
    while (atual != nullptr) {
        cout << atual->valor << " -> ";
        atual = atual->proximo;
    }
    cout << "nullptr [fim]  (quantidade = " << fila.quantidade << ")" << endl;
}

void destruir(FilaDinamica& fila) {
    while (!isEmpty(fila)) {
        pop(fila);                      // o pop ja faz o delete de cada no
    }
}
