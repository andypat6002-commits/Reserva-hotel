#include<iostream>
#include<string>
#include "Controller.h"

using namespace std;

Controller::Controller() {
    
    habitaciones.push_back(Habitacion(101, "Simple", 30.0));
    habitaciones.push_back(Habitacion(102, "Doble", 50.0));
    habitaciones.push_back(Habitacion(103, "Suite", 80.0));
}

Controller::~Controller() {}

void Controller::ejecutar() {
    int opcion;
    do {
        cout << "      SISTEMA DEL HOTEL     " << endl;
        cout << "=======================================" << endl;
        cout << "1. Registrar Cliente" << endl;
        cout << "2. Crear Reservacion" << endl;
        cout << "3. Mostrar Historial de un Cliente" << endl;
        cout << "4. Salir" << endl;
        cout << "Seleccione una opcion: ";
        cin >> opcion;
        cin.ignore(); // Limpia el buffer del teclado

        switch (opcion) {
        case 1: {
            string nombre, telefono;
            cout << "\n--- REGISTRAR CLIENTE ---" << endl;
            cout << "Ingrese el nombre del cliente: ";
            getline(cin, nombre);
            cout << "Ingrese el telefono del cliente: ";
            getline(cin, telefono);

            clientes.push_back(Cliente(nombre, telefono));
            cout << ">>> ¡Cliente registrado con exito!" << endl;
            break;
        }
        case 2: {
            if (clientes.empty()) {
                cout << ">>> Error: Debe registrar al menos un cliente primero." << endl;
                break;
            }

            // Mostrar habitaciones disponibles
            cout << "\n--- HABITACIONES DISPONIBLES ---" << endl;
            for (size_t i = 0; i < habitaciones.size(); i++) {
                habitaciones[i].mostrarHabitacion();
            }

            int numHab;
            cout << "Ingrese el numero de la habitacion a reservar: ";
            cin >> numHab;
            cin.ignore();

            // Buscar la habitación seleccionada
            Habitacion* habSeleccionada = nullptr;
            for (size_t i = 0; i < habitaciones.size(); i++) {
                if (habitaciones[i].getNumero() == numHab) {
                    habSeleccionada = &habitaciones[i];
                    break;
                }
            }

            if (habSeleccionada == nullptr) {
                cout << ">>> Error: Habitacion no encontrada." << endl;
                break;
            }

            // Pedir datos del cliente para asociarlo
            string nombreBuscar;
            cout << "Ingrese el nombre del cliente que realiza la reserva: ";
            getline(cin, nombreBuscar);

            Cliente* clienteSeleccionado = nullptr;
            for (size_t i = 0; i < clientes.size(); i++) {
                if (clientes[i].getNombre() == nombreBuscar) {
                    clienteSeleccionado = &clientes[i];
                    break;
                }
            }

            if (clienteSeleccionado == nullptr) {
                cout << ">>> Error: El cliente no esta registrado." << endl;
                break;
            }

            // Pedir datos de la reserva
            int id = reservas.size() + 1;
            string fInicio, fFin;
            int noches;

            cout << "Ingrese la fecha de inicio (DD/MM/AAAA): ";
            getline(cin, fInicio);
            cout << "Ingrese la fecha de fin (DD/MM/AAAA): ";
            getline(cin, fFin);
            cout << "Ingrese la cantidad de noches: ";
            cin >> noches;
            cin.ignore();

            // Instanciar la reserva usando punteros (POO pura)
            Reserva nuevaReserva(id, clienteSeleccionado, habSeleccionada, fInicio, fFin, noches);
            reservas.push_back(nuevaReserva);

            cout << ">>> ¡Reservacion creada con exito!" << endl;
            cout << ">>> Total calculado automaticamente: $" << nuevaReserva.getTotal() << endl;
            break;
        }
        case 3: {
            if (reservas.empty()) {
                cout << ">>> No hay reservas registradas en el sistema." << endl;
                break;
            }

            string nombreBuscar;
            cout << "\nIngrese el nombre del cliente para ver su historial: ";
            getline(cin, nombreBuscar);

            cout << "   HISTORIAL DE: " << nombreBuscar << endl;
            cout << "=======================================" << endl;

            bool encontro = false;
            for (size_t i = 0; i < reservas.size(); i++) {
                if (reservas[i].getCliente()->getNombre() == nombreBuscar) {
                    cout << "Reserva ID: " << reservas[i].getId() << endl;
                    cout << "Habitacion: #" << reservas[i].getHabitacion()->getNumero()
                        << " (" << reservas[i].getHabitacion()->getTipo() << ")" << endl;
                    cout << "Fechas: " << reservas[i].getFechaInicio() << " al " << reservas[i].getFechaFin() << endl;
                    cout << "Noches: " << reservas[i].getNoches() << endl;
                    cout << "Total Pagado: $" << reservas[i].getTotal() << endl;
                    cout << "---------------------------------------" << endl;
                    encontro = true;
                }
            }

            if (!encontro) {
                cout << "No se encontraron reservaciones para este cliente." << endl;
            }
            break;
        }
        case 4:
            cout << "Saliendo del sistema de reservaciones..." << endl;
            break;
        default:
            cout << "Opción no valida. Intente de nuevo." << endl;
            break;
        }
    } while (opcion != 4);
}