#include "Reserva.h"

using namespace std;

Reserva::Reserva() {
    id = 0;
    fechaInicio = "";
    fechaFin = "";
    noches = 0;
    total = 0.0;
    cliente = nullptr;
    habitacion = nullptr;
}

Reserva::Reserva(int nid, Cliente* ncliente, Habitacion* nhabitacion, const string& nfechaInicio, const string& nfechaFin, int nnoches) {
    id = nid;
    cliente = ncliente;
    habitacion = nhabitacion;
    fechaInicio = nfechaInicio;
    fechaFin = nfechaFin;
    noches = nnoches;
    calcularTotal(); // Se calcula solo al crearse
}

Reserva::~Reserva() {}

void Reserva::calcularTotal() {
    if (habitacion != nullptr) {
        total = noches * habitacion->getPrecioNoche();
    }
    else {
        total = 0.0;
    }
}

void Reserva::setId(int nid) { id = nid; }
int Reserva::getId() { return id; }

void Reserva::setFechaInicio(const string& nfechaInicio) { fechaInicio = nfechaInicio; }
string Reserva::getFechaInicio() { return fechaInicio; }

void Reserva::setFechaFin(const string& nfechaFin) { fechaFin = nfechaFin; }
string Reserva::getFechaFin() { return fechaFin; }

void Reserva::setNoches(int nnoches) {
    noches = nnoches;
    calcularTotal();
}
int Reserva::getNoches() { return noches; }

double Reserva::getTotal() { return total; }

void Reserva::setCliente(Cliente* ncliente) { cliente = ncliente; }
Cliente* Reserva::getCliente() { return cliente; }

void Reserva::setHabitacion(Habitacion* nhabitacion) {
    habitacion = nhabitacion;
    calcularTotal();
}
Habitacion* Reserva::getHabitacion() { return habitacion; }