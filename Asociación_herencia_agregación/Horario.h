#ifndef HORARIO_H
#define HORARIO_H
#include <string>

class Horario {
private:
    int id;
    int numeroMaterias;
    std::string* materias;
public:
    Horario();
    ~Horario();
    void ingresarMaterias(std::string nmateria);
    void imprimirHorario() const;
};
#endif