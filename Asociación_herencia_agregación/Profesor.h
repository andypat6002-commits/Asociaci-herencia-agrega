#ifndef PROFESOR_H
#define PROFESOR_H
#include "Persona.h"
#include <vector>

class Profesor : public Persona {
private:
    std::string tituloPregrado;
    std::vector<std::string> titulosPosgrado;
public:
    Profesor(int _id, std::string _cedula, std::string _correo, std::string _nombre, int _edad,
        std::string _pregrado, std::string _posgrado);
    void ingresarDatosPosgrado(std::string nposgrado);
    std::string mostrarDatos();
};
#endif