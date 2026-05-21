#include "Cliente.h"

using namespace std;

Cliente::Cliente() {
    nombre = "";
    telefono = "";
}

Cliente::Cliente(const string& nnombre, const string& ntelefono) {
    nombre = nnombre;
    telefono = ntelefono;
}

Cliente::~Cliente() {}

void Cliente::setNombre(const string& nnombre) {
    nombre = nnombre;
}

string Cliente::getNombre() const {
    return nombre;
}

void Cliente::setTelefono(const string& ntelefono) {
    telefono = ntelefono;
}

string Cliente::getTelefono() const {
    return telefono;
}

