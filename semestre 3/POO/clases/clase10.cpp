#include <iostream>
#include <cstring>
using namespace std;

class vehiculo {
private:
    char* placa;
    char* marca;
    char* modelo;
    int capacidad;
    char status;
public:
    // Constructor normal
    vehiculo(const char* t,const char* t2, const char* t3, char s, int ca) : 
    placa(new char[strlen(t) + 1]),marca(new char[strlen(t2) + 1]),
    modelo(new char[strlen(t3) + 1]), status(s), capacidad(ca){
        strcpy(placa, t);
        strcpy(marca, t2);
        strcpy(modelo, t3);
    }

    vehiculo(const vehiculo& c){
        if( c.status != 'R'){
            placa = new char[strlen(c.placa) + 1];
            modelo = new char[strlen(c.modelo) + 1];
            marca = new char[strlen(c.marca) + 1];
            capacidad = c.capacidad;
        }else{
            cout << "no se creo el objeto" << endl;
        }
        
    }

    ~vehiculo() {
        delete[] placa;
        delete[] marca;
        delete[] modelo;
        cout << "Memoria liberada correctamente.\n";
    }
};