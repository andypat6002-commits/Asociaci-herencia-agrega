#include <iostream>
#include <locale>
#include "Estudiante.h"
#include "Profesor.h"
#include "Materia.h"
#include "Matricula.h"

using namespace std;

int main() {
    setlocale(LC_ALL, "spanish"); // Para tildes

    cout << "=== PRÁCTICA DE RECOPILACIÓN: MODULARIZADA ===" << endl;

    // Instanciación
    Estudiante e1(1, "1471503278", "rroda@ups.edu.ec", "Raul Roda", 23, "Quito", "0994578057", "foto.jpg");
    Estudiante e2(2, "1755432198", "amora@ups.edu.ec", "Andres Mora", 21, "Quito", "0987654321", "perfil.jpg");

    Materia m1(101, "Programación Orientada a Objetos", 160);
    Materia m2(102, "Estructuras de Datos", 120);

    Matricula controlMatricula;

    // Proceso de Asociación
    cout << controlMatricula.matricular(&e1, &m1);
    cout << controlMatricula.matricular(&e2, &m1);
    cout << controlMatricula.matricular(&e2, &m2);
    cout << "\n--------------------------------------------------" << endl;

    // Pruebas por pantalla
    cout << e1.verDatos();
    cout << e1.mostrarDatos();

    cout << "\n\nHorario de " << e2.getNombre() << ":";
    e2.getHorario()->imprimirHorario();

    cout << "\n--------------------------------------------------";
    m1.imprimir();

    Profesor p1(3, "1714032719", "paola@gmail.com", "Paola Durán", 33, "Economista", "Máster en BigData");
    p1.ingresarDatosPosgrado("Doctorado en Economía");
    cout << p1.verDatos();
    cout << p1.mostrarDatos() << endl;

    return 0;
}