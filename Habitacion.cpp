#include "Habitacion.h"

using namespace std;

Habitacion::Habitacion() {
    numero = 0;
    tipo = "";
    precioNoche = 0.0;
}

Habitacion::Habitacion(int nnumero, const string& ntipo, double nprecioNoche) {
    numero = nnumero;
    tipo = ntipo;
    precioNoche = nprecioNoche;
}

Habitacion::~Habitacion() {}

void Habitacion::setNumero(int nnumero) {
    numero = nnumero;
}

int Habitacion::getNumero() {
    return numero;
}

void Habitacion::setTipo(const string& ntipo) {
    tipo = ntipo;
}

string Habitacion::getTipo() {
    return tipo;
}

void Habitacion::setPrecioNoche(double nprecioNoche) {
    precioNoche = nprecioNoche;
}

double Habitacion::getPrecioNoche() {
    return precioNoche;
}

void Habitacion::mostrarHabitacion() {
    cout << "Habitacion #" << numero << " | Tipo: " << tipo << " | Precio por noche: $" << precioNoche << endl;
}