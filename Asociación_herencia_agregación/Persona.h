#ifndef PERSONA_H
#define PERSONA_H
#include <string>

class Persona {
protected:
    int id;
    std::string cedula;
    std::string correo;
    std::string nombre;
    int edad;
public:
    Persona(int _id, std::string _cedula, std::string _correo, std::string _nombre, int _edad);
    std::string getNombre() const;
    std::string verDatos();
};
#endif