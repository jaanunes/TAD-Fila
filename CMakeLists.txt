cmake_minimum_required(VERSION 3.20)
project(fila_tad CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

include_directories(include)

# Demonstracao das tres filas (vetor simples, estatica circular, dinamica)
add_executable(fila
        src/main.cpp
        src/FilaVetorSimples.cpp
        src/FilaEstatica.cpp
        src/FilaDinamica.cpp)

# Exercicios: cada um e um executavel separado
add_executable(exercicio1 src/exercicios/exercicio1.cpp src/FilaDinamica.cpp)
add_executable(exercicio2 src/exercicios/exercicio2.cpp)
add_executable(exercicio3 src/exercicios/exercicio3.cpp src/FilaDinamica.cpp)
add_executable(exercicio4 src/exercicios/exercicio4.cpp)
