#ifndef LISTADO_H
#define LISTADO_H
#include <string>

class Listado {
private:
    int id;
    int grupo;
    int numeroMaximo;
    std::string* estudiantes;
public:
    Listado();
    ~Listado();
    int getGrupo() const;
    void ingresarEstudiante(std::string nnombre);
    void imprimir() const;
};
#endif