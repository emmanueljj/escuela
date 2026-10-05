#include <iostream>
using namespace std;

class NoCopiable {
public:
    NoCopiable() { cout << "Objeto creado\n"; }
    NoCopiable(const NoCopiable&) = delete; // Prohíbe la copia
    NoCopiable& operator=(const NoCopiable&) = delete; // Prohíbe la asignación
};

// Ejemplo 2: Constructor de copia privado
// Se usa cuando se quiere restringir la copia (solo accesible dentro de la clase).
class Unico {
private:
    Unico(const Unico&); // Constructor de copia privado
    Unico& operator=(const Unico&); // Asignación privada
public:
    Unico() { cout << "Objeto creado\n"; }
};

int main() {
    NoCopiable a;
    // NoCopiable b = a;    // Error: uso del constructor de copia eliminado
    Unico a;
    // Unico b = a;    // Error: el constructor de copia es privado
}
