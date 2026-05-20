#include "Materia.h"
#include <iostream>

Materia::Materia(int nid, std::string nmateria, int nhoras)
    : id(nid), nombreMateria(nmateria), hours(nhoras) {
    listadoAlumnos = new Listado(); // Relación de agregación/composición interna
}

Materia::~Materia() {
    delete listadoAlumnos;
}

std::string Materia::getMateria() const { return nombreMateria; }

Listado* Materia::getListado() const { return listadoAlumnos; }

void Materia::imprimir() const {
    std::cout << "\n\tNombre Materia: * " << nombreMateria << " *" << std::endl;
    std::cout << "\t=================================" << std::endl;
    std::cout << "\tGrupo: " << listadoAlumnos->getGrupo() << std::endl;
    std::cout << "\tAlumnos Inscritos:" << std::endl;
    listadoAlumnos->imprimir();
}