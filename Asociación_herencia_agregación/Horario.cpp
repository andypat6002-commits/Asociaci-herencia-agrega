#include "Horario.h"
#include <iostream>

Horario::Horario() : id(1), numeroMaterias(0) {
    materias = new std::string[5]; // Máximo 5 materias
}

Horario::~Horario() {
    delete[] materias;
}

void Horario::ingresarMaterias(std::string nmateria) {
    if (numeroMaterias < 5) {
        materias[numeroMaterias] = nmateria;
        numeroMaterias++;
    }
}

void Horario::imprimirHorario() const {
    std::cout << "\n\t--- HORARIO ACADÉMICO ---" << std::endl;
    for (int i = 0; i < numeroMaterias; i++) {
        std::cout << "\t- " << materias[i] << std::endl;
    }
}