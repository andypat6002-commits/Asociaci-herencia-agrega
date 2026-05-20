#include "Matricula.h"

Matricula::Matricula() : id(1), periodo("Abril 2026 - Agosto 2026"), estado(true) {}

std::string Matricula::matricular(Estudiante* estudiante, Materia* materia) {
    // Aquí se gestiona la asociación comunicando ambas clases externas
    materia->getListado()->ingresarEstudiante(estudiante->getNombre());
    estudiante->getHorario()->ingresarMaterias(materia->getMateria());
    return "\n\t>> Estudiante [" + estudiante->getNombre() + "] Matriculado en " + materia->getMateria();
}