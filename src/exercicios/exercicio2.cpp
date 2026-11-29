
// Exercicio 2 - Fila de impressao com capacidade fixa
// (inspirado no LeetCode 622 - Design Circular Queue)

// A impressora da secretaria aceita no maximo k documentos na fila.
// Implementar a fila circular com as operacoes:
//   enfileirar(valor)  -> true se inseriu, false se a fila esta cheia
//   desenfileirar()    -> true se removeu, false se a fila esta vazia
//   primeiro()         -> documento do inicio, ou -1 se vazia
//   ultimo()           -> documento do fim, ou -1 se vazia
//   estaVazia(), estaCheia()

#include <iostream>
#include <string>

using namespace std;

struct FilaCircular {
    int* dados;
    int capacidade;
    int inicio;
    int fim;           // proxima posicao livre
    int quantidade;
};

void inicializar(FilaCircular& fila, int capacidade) {
    fila.dados = new int[capacidade];
    fila.capacidade = capacidade;
    fila.inicio = 0;
    fila.fim = 0;
    fila.quantidade = 0;
}

bool estaVazia(FilaCircular& fila) {
    return fila.quantidade == 0;
}

bool estaCheia(FilaCircular& fila) {
    return fila.quantidade == fila.capacidade;
}

bool enfileirar(FilaCircular& fila, int valor) {
    if (estaCheia(fila)) {
        return false;
    }
    fila.dados[fila.fim] = valor;
    fila.fim = (fila.fim + 1) % fila.capacidade;
    fila.quantidade++;
    return true;
}

bool desenfileirar(FilaCircular& fila) {
    if (estaVazia(fila)) {
        return false;
    }
    fila.inicio = (fila.inicio + 1) % fila.capacidade;
    fila.quantidade--;
    return true;
}

int primeiro(FilaCircular& fila) {
    if (estaVazia(fila)) {
        return -1;
    }
    return fila.dados[fila.inicio];
}

int ultimo(FilaCircular& fila) {
    if (estaVazia(fila)) {
        return -1;
    }
    // O ultimo elemento fica UMA posicao antes do fim.
    // Somamos a capacidade para nao dar indice negativo quando fim = 0.
    int posicaoDoUltimo = (fila.fim - 1 + fila.capacidade) % fila.capacidade;
    return fila.dados[posicaoDoUltimo];
}

void destruir(FilaCircular& fila) {
    delete[] fila.dados;
    fila.dados = nullptr;
}

// Funcao auxiliar para mostrar true/false
string textoBooleano(bool valor) {
    return valor ? "true" : "false";
}

int main() {
    // Valores de teste fixos (mesma sequencia do exemplo do LeetCode 622)
    FilaCircular impressora;
    inicializar(impressora, 3);
    cout << "Fila criada com capacidade 3" << endl;

    cout << "enfileirar(1)   -> " << textoBooleano(enfileirar(impressora, 1)) << endl;
    cout << "enfileirar(2)   -> " << textoBooleano(enfileirar(impressora, 2)) << endl;
    cout << "enfileirar(3)   -> " << textoBooleano(enfileirar(impressora, 3)) << endl;
    cout << "enfileirar(4)   -> " << textoBooleano(enfileirar(impressora, 4)) << endl;
    cout << "ultimo()        -> " << ultimo(impressora) << endl;
    cout << "estaCheia()     -> " << textoBooleano(estaCheia(impressora)) << endl;
    cout << "desenfileirar() -> " << textoBooleano(desenfileirar(impressora)) << endl;
    cout << "enfileirar(4)   -> " << textoBooleano(enfileirar(impressora, 4)) << endl;
    cout << "ultimo()        -> " << ultimo(impressora) << endl;
    cout << "primeiro()      -> " << primeiro(impressora) << endl;

    destruir(impressora);
    return 0;
}
