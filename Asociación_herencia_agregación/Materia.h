#ifndef MATERIA_H
#define MATERIA_H
#include <string>
#include "Listado.h"

class Materia {
private:
    int id;
    std::string nombreMateria;
    int hours;
    Listado* listadoAlumnos;
public:
    Materia(int nid, std::string nmateria, int nhoras);
    ~Materia();
    std::string getMateria() const;
    Listado* getListado() const;
    void imprimir() const;
};
#endif