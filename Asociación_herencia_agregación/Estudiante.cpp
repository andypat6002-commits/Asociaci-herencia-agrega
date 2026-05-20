#include "Estudiante.h"

Estudiante::Estudiante(int _id, std::string _cedula, std::string _correo, std::string _nombre, int _edad,
    std::string _direccion, std::string _contacto, std::string _foto)
    : Persona(_id, _cedula, _correo, _nombre, _edad) {
    direccion = _direccion;
    numeroContacto = _contacto;
    foto = _foto;
    miHorario = new Horario(); // Relación de composición
}

Estudiante::~Estudiante() {
    delete miHorario;
}

Horario* Estudiante::getHorario() const { return miHorario; }

void Estudiante::cambiarContacto(std::string ncontacto) { numeroContacto = ncontacto; }

std::string Estudiante::mostrarDatos() {
    return "\n\t** Datos de Estudiante **\n\tDireccion: " + direccion +
        "\n\tNúmero Contacto: " + numeroContacto + "\n\tFoto: " + foto;
}