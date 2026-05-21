#pragma once
#include <iostream>

class Habitacion {
private:
    int numero;
    std::string tipo;
    double precioNoche;

public:
    Habitacion();
    Habitacion(int nnumero, const std::string& ntipo, double nprecioNoche);
    ~Habitacion();

    void setNumero(int nnumero);
    int getNumero();

    void setTipo(const std::string& ntipo);
    std::string getTipo();

    void setPrecioNoche(double nprecioNoche);
    double getPrecioNoche();

    void mostrarHabitacion();
};