#include "Persona.h"

Persona::Persona(int _id, std::string _cedula, std::string _correo, std::string _nombre, int _edad)
    : id(_id), cedula(_cedula), correo(_correo), nombre(_nombre), edad(_edad) {
}

std::string Persona::getNombre() const { return nombre; }

std::string Persona::verDatos() {
    return "\n\t** Datos de Persona **\n\tID: " + std::to_string(id) +
        "\n\tEdad: " + std::to_string(edad) + "\n\tCédula: " + cedula +
        "\n\tNombre: " + nombre + "\n\tCorreo: " + correo;
}