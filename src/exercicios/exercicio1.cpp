
// Exercicio 1 - Jogando Cartas Fora (inspirado no Beecrowd 1110)

// Um baralho tem n cartas numeradas de 1 a n, com a carta 1 no topo.
// Enquanto houver pelo menos duas cartas: descarta a carta do topo
// e move a nova carta do topo para o fundo do baralho.
// Mostrar a sequencia de cartas descartadas e a carta que sobrou.

#include <iostream>
#include "FilaDinamica.h"

using namespace std;

void jogarCartasFora(int quantidadeDeCartas) {
    FilaDinamica baralho;
    inicializar(baralho);

    // Monta o baralho: a carta 1 fica no inicio da fila (topo)
    for (int carta = 1; carta <= quantidadeDeCartas; carta++) {
        push(baralho, carta);
    }

    cout << "n = " << quantidadeDeCartas << endl;
    cout << "Cartas descartadas:";
    bool primeiraDescartada = true;

    while (baralho.quantidade >= 2) {
        // 1. Descarta a carta do topo
        int descartada = peek(baralho);
        pop(baralho);
        if (primeiraDescartada) {
            cout << " " << descartada;
            primeiraDescartada = false;
        } else {
            cout << ", " << descartada;
        }

        // 2. A nova carta do topo vai para o fundo
        int cartaDoTopo = peek(baralho);
        pop(baralho);
        push(baralho, cartaDoTopo);
    }
    cout << endl;

    cout << "Carta restante: " << peek(baralho) << endl << endl;
    destruir(baralho);
}

int main() {
    // Valores de teste fixos
    jogarCartasFora(7);
    jogarCartasFora(19);
    jogarCartasFora(10);
    jogarCartasFora(6);
    return 0;
}
