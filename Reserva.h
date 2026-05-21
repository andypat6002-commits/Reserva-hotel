#pragma once
#include <iostream>
#include "Cliente.h"
#include "Habitacion.h"

class Reserva {
private:
    int id;
    std::string fechaInicio;
    std::string fechaFin;
    int noches;
    double total;

    // Relaciones Orientadas a Objetos (Punteros)
    Cliente* cliente;
    Habitacion* habitacion;

public:
    Reserva();
    Reserva(int nid, Cliente* ncliente, Habitacion* nhabitacion, const std::string& nfechaInicio, const std::string& nfechaFin, int nnoches);
    ~Reserva();

    void setId(int nid);
    int getId();

    void setFechaInicio(const std::string& nfechaInicio);
    std::string getFechaInicio();

    void setFechaFin(const std::string& nfechaFin);
    std::string getFechaFin();

    void setNoches(int nnoches);
    int getNoches();

    double getTotal();
    void calcularTotal(); // Método solicitado para calcular de forma automática

    void setCliente(Cliente* ncliente);
    Cliente* getCliente();

    void setHabitacion(Habitacion* nhabitacion);
    Habitacion* getHabitacion();
};