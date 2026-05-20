#include "Profesor.h"

Profesor::Profesor(int _id, std::string _cedula, std::string _correo, std::string _nombre, int _edad,
    std::string _pregrado, std::string _posgrado)
    : Persona(_id, _cedula, _correo, _nombre, _edad) {
    tituloPregrado = _pregrado;
    titulosPosgrado.push_back(_posgrado);
}

void Profesor::ingresarDatosPosgrado(std::string nposgrado) {
    titulosPosgrado.push_back(nposgrado);
}

std::string Profesor::mostrarDatos() {
    std::string posgrados = "";
    for (const std::string& pos : titulosPosgrado) {
        posgrados += pos + " | ";
    }
    return "\n\t** Datos de Profesor **\n\tPregrado: " + tituloPregrado +
        "\n\tPosgrados: " + posgrados;
}