#ifndef ESTUDIANTE_H
#define ESTUDIANTE_H
#include "Persona.h"
#include "Horario.h"

class Estudiante : public Persona {
private:
    std::string direccion;
    std::string numeroContacto;
    std::string foto;
    Horario* miHorario;
public:
    Estudiante(int _id, std::string _cedula, std::string _correo, std::string _nombre, int _edad,
        std::string _direccion, std::string _contacto, std::string _foto);
    ~Estudiante();
    Horario* getHorario() const;
    void cambiarContacto(std::string ncontacto);
    std::string mostrarDatos();
};
#endif