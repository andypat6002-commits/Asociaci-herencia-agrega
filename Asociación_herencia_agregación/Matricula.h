#ifndef MATRICULA_H
#define MATRICULA_H
#include "Estudiante.h"
#include "Materia.h"
#include <string>

class Matricula {
private:
    int id;
    std::string periodo;
    bool estado;
public:
    Matricula();
    std::string matricular(Estudiante* estudiante, Materia* materia);
};
#endif