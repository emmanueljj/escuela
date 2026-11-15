#include <iostream>
#include <string>

// Clase base Empleado
class Empleado {
protected:
    std::string nombre;
    double salarioBase;

public:
    // Constructor para inicializar los atributos
    Empleado(std::string nombre, double salarioBase) {
        this->nombre = nombre;
        this->salarioBase = salarioBase;
    }

    // Destructor virtual para una correcta destrucción en herencia
    virtual ~Empleado() {}

    // Método para calcular el salario (devuelve el salario base)
    virtual double calcularSalario() const {
        return salarioBase;
    }

    // Método para mostrar la información del empleado
    virtual void mostrarInfo() const {
        std::cout << "Nombre del empleado: " << nombre << "\n";
        std::cout << "Salario base: $" << salarioBase << "\n";
    }
};

// Clase derivada Gerente mediante herencia pública
class Gerente : public Empleado {
private:
    double bono;

public:
    // Constructor que recibe nombre, salario base y bono, llamando al constructor base
    Gerente(std::string nombre, double salarioBase, double bono) 
        : Empleado(nombre, salarioBase) {
        this->bono = bono;
    }

    // Sobrescribe el método calcularSalario sumando el salario base más el bono
    double calcularSalario() const override {
        return salarioBase + bono;
    }

    // Sobrescribe el método mostrarInfo llamando primero a la clase base
    void mostrarInfo() const override {
        Empleado::mostrarInfo(); // Imprime nombre y salario base
        std::cout << "Bono adicional: $" << bono << "\n";
        std::cout << "Salario total (con bono): $" << calcularSalario() << "\n";
    }
};

int main() {
    // Creación de objetos de prueba
    Empleado emp1("Carlos", 1000.0);
    Gerente ger1("Ana", 1500.0, 500.0);

    emp1.mostrarInfo();
    std::cout << "Salario calculado: $" << emp1.calcularSalario() << "\n\n";

     ger1.mostrarInfo();

    return 0;
}