
// Exercicio 4 - Fila montada com duas pilhas
// (inspirado no LeetCode 232 - Implement Queue using Stacks)

// Um sistema legado so oferece a estrutura PILHA. Montar uma fila
// (FIFO) usando apenas duas pilhas (LIFO), com as operacoes:
//   push(x), pop(), peek() e isEmpty().

#include <iostream>
#include <string>

using namespace std;

// Pilha dinamica simples
struct NoPilha {
    int valor;
    NoPilha* abaixo;   // no que esta embaixo deste na pilha
};

struct Pilha {
    NoPilha* topo;
};

void inicializar(Pilha& pilha) {
    pilha.topo = nullptr;
}

bool pilhaVazia(Pilha& pilha) {
    return pilha.topo == nullptr;
}

void empilhar(Pilha& pilha, int valor) {
    NoPilha* novo = new NoPilha;
    novo->valor = valor;
    novo->abaixo = pilha.topo;
    pilha.topo = novo;
}

int desempilhar(Pilha& pilha) {
    NoPilha* removido = pilha.topo;
    int valor = removido->valor;
    pilha.topo = removido->abaixo;
    delete removido;
    return valor;
}

int topo(Pilha& pilha) {
    return pilha.topo->valor;
}

// Fila com duas pilhas
struct FilaComPilhas {
    Pilha entrada;     // recebe todo push
    Pilha saida;       // atende pop e peek, ja na ordem FIFO
};

void inicializar(FilaComPilhas& fila) {
    inicializar(fila.entrada);
    inicializar(fila.saida);
}

// Se a pilha de saida estiver vazia, despeja a entrada nela.
// Isso inverte a ordem: o mais antigo fica no topo da saida.
void transferirSeNecessario(FilaComPilhas& fila) {
    if (pilhaVazia(fila.saida)) {
        while (!pilhaVazia(fila.entrada)) {
            empilhar(fila.saida, desempilhar(fila.entrada));
        }
    }
}

bool isEmpty(FilaComPilhas& fila) {
    return pilhaVazia(fila.entrada) && pilhaVazia(fila.saida);
}

void push(FilaComPilhas& fila, int valor) {
    empilhar(fila.entrada, valor);
}

int pop(FilaComPilhas& fila) {
    transferirSeNecessario(fila);
    return desempilhar(fila.saida);
}

int peek(FilaComPilhas& fila) {
    transferirSeNecessario(fila);
    return topo(fila.saida);
}

void destruir(FilaComPilhas& fila) {
    while (!isEmpty(fila)) {
        pop(fila);
    }
}

string textoBooleano(bool valor) {
    return valor ? "true" : "false";
}

int main() {
    // Valores de teste fixos
    FilaComPilhas fila;
    inicializar(fila);

    push(fila, 1);
    cout << "push(1)" << endl;
    push(fila, 2);
    cout << "push(2)" << endl;
    cout << "peek()    -> " << peek(fila) << endl;
    cout << "pop()     -> " << pop(fila) << endl;
    cout << "isEmpty() -> " << textoBooleano(isEmpty(fila)) << endl;

    push(fila, 3);
    cout << "push(3)" << endl;
    cout << "pop()     -> " << pop(fila) << endl;
    cout << "pop()     -> " << pop(fila) << endl;
    cout << "isEmpty() -> " << textoBooleano(isEmpty(fila)) << endl;

    destruir(fila);
    return 0;
}
