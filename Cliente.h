#pragma once
#include <iostream>
#include <string>

class Cliente {
private:
    std::string nombre;
    std::string telefono;

public:
    Cliente();
    Cliente(const std::string& nnombre, const std::string& ntelefono);
    ~Cliente();

    void setNombre(const std::string& nnombre);
    std::string getNombre() const; 

    void setTelefono(const std::string& ntelefono);
    std::string getTelefono() const; 
};