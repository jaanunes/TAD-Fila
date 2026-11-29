# TAD Fila — Estática e Dinâmica (C++)

Seminário de Estrutura de Dados I · Tecnologia em Análise e Desenvolvimento de Sistemas · IFTM Campus Patrocínio

Implementações completas do Tipo Abstrato de Dados **Fila** (princípio FIFO) e soluções de quatro exercícios práticos.

## Estrutura

```
fila-tad/
├── include/
│   ├── FilaVetorSimples.h     # vetor simples: pop desloca, O(N)
│   ├── FilaEstatica.h         # arranjo circular + redimensionamento
│   └── FilaDinamica.h         # nós simplesmente encadeados
├── src/
│   ├── FilaVetorSimples.cpp
│   ├── FilaEstatica.cpp
│   ├── FilaDinamica.cpp
│   ├── main.cpp               # demonstração das três filas
│   └── exercicios/
│       ├── exercicio1.cpp     # Jogando Cartas Fora (Beecrowd 1110)
│       ├── exercicio2.cpp     # Fila circular de capacidade fixa (LeetCode 622)
│       ├── exercicio3.cpp     # Acessos recentes (LeetCode 933)
│       └── exercicio4.cpp     # Fila com duas pilhas (LeetCode 232)
└── README.md
```

## Operações do TAD

| Operação | Vetor simples | Estática circular | Dinâmica |
| --- | --- | --- | --- |
| `push` | O(1) | O(1) · `pushComRedimensionamento`: O(1) amortizado | O(1) |
| `pop` | O(N) | O(1) | O(1) |
| `peek` | O(1) | O(1) | O(1) |
| `isEmpty` | O(1) | O(1) | O(1) |

- `push` e `pop` retornam `bool`: `false` indica estouro (overflow) ou subfluxo (underflow).
- `peek` só deve ser chamado depois de conferir `isEmpty`.
- A fila estática diferencia cheia de vazia pelo contador `quantidade`.
- `redimensionar` dobra a capacidade e copia os elementos na ordem da fila, a partir do `inicio`.
- `destruir` libera toda a memória alocada (testado com `valgrind --leak-check=full`: 0 bytes perdidos).

## Como compilar e executar

Todos os comandos são executados na pasta raiz do projeto. Os valores de teste já estão fixos em cada `main`.

```bash
# Demonstração das três filas
g++ -Iinclude src/*.cpp -o fila
./fila

# Exercícios
g++ -Iinclude src/exercicios/exercicio1.cpp src/FilaDinamica.cpp -o exercicio1
g++ src/exercicios/exercicio2.cpp -o exercicio2
g++ -Iinclude src/exercicios/exercicio3.cpp src/FilaDinamica.cpp -o exercicio3
g++ src/exercicios/exercicio4.cpp -o exercicio4
```

No Windows, execute `fila.exe`, `exercicio1.exe` etc.

## Autoria

[Seu nome]
