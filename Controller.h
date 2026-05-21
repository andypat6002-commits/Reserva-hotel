#pragma once
#include <vector>
#include "Cliente.h"
#include "Habitacion.h"
#include "Reserva.h"

class Controller {
private:
    std::vector<Cliente> clientes;
    std::vector<Habitacion> habitaciones;
    std::vector<Reserva> reservas;

public:
    Controller();
    ~Controller();
    void ejecutar();
};