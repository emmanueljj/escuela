#include <iostream>
#include <string>
using namespace std;

class vehiculo{

    private: 
        char* texto;
    public:
        vehiculo(const char* t) : texto(new char[strlen(t) + 1]) {
            strcpy(texto, t);
        }

        // Constructor de copia (copia profunda)
        Cadena(const Cadena& c) : texto(new char[strlen(c.texto) + 1]) {
            strcpy(texto, c.texto);
            cout << "Constructor de copia\n";
        }

        ~Cadena() { delete[] texto; } // Libera la memoria
};