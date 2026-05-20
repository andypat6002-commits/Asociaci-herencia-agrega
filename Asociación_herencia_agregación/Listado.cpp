#include "Listado.h"
#include <iostream>

Listado::Listado() : id(1), grupo(1), numeroMaximo(0) {
    estudiantes = new std::string[20];
}

Listado::~Listado() {
    delete[] estudiantes;
}

int Listado::getGrupo() const { return grupo; }

void Listado::ingresarEstudiante(std::string nnombre) {
    if (numeroMaximo < 20) {
        estudiantes[numeroMaximo] = nnombre;
        numeroMaximo++;
    }
}

void Listado::imprimir() const {
    for (int i = 0; i < numeroMaximo; i++) {
        std::cout << "\t  * " << estudiantes[i] << std::endl;
    }
}