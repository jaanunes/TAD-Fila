
// Exercicio 3 - Monitor de acessos recentes
// (inspirado no LeetCode 933 - Number of Recent Calls)

// O sistema academico registra cada acesso com o instante t em
// milissegundos (sempre crescente). A cada novo acesso, informar
// quantos acessos aconteceram no intervalo [t - 3000, t].

#include <iostream>
#include "FilaDinamica.h"

using namespace std;

const int JANELA_EM_MILISSEGUNDOS = 3000;

int registrarAcesso(FilaDinamica& acessos, int instante) {
    // 1. O acesso novo entra no fim da fila
    push(acessos, instante);

    // 2. Remove do inicio todos os acessos que sairam da janela
    while (peek(acessos) < instante - JANELA_EM_MILISSEGUNDOS) {
        pop(acessos);
    }

    // 3. O que sobrou na fila esta dentro da janela
    return acessos.quantidade;
}

void simular(int instantes[], int quantidadeDeInstantes) {
    FilaDinamica acessos;
    inicializar(acessos);

    for (int i = 0; i < quantidadeDeInstantes; i++) {
        int resultado = registrarAcesso(acessos, instantes[i]);
        cout << "acesso em t = " << instantes[i]
             << "  -> janela [" << instantes[i] - JANELA_EM_MILISSEGUNDOS
             << ", " << instantes[i] << "] tem " << resultado << " acesso(s)" << endl;
    }
    cout << endl;
    destruir(acessos);
}

int main() {
    // Valores de teste fixos
    int exemplo1[] = {1, 100, 3001, 3002};
    cout << "Exemplo 1:" << endl;
    simular(exemplo1, 4);

    int exemplo2[] = {642, 1849, 4921, 5936, 5957};
    cout << "Exemplo 2:" << endl;
    simular(exemplo2, 5);

    return 0;
}
