#include <iostream>
#include <string>

using namespace std;

class empleado
{
private:
    string nombre;
    double salario;
public:
    empleado(){
        nombre = "";
        salario = 0.0;
    }
    //setters
    void setNombre(string _nombre){
        nombre = _nombre;
    }
    void setSalario(double _salario){
        if(salario > -1){
            salario = _salario;
        }else{
            cout << "valor no valido para el salario" << endl;
        }
    }
    //getters
    string getNombre() const{return nombre;}
    double getSalario() const{return salario;}
};

int main(){
    empleado empleado1;
    empleado1.setNombre("Juan Ortega");
    empleado1.setSalario(17560.88);

    cout<<"nombre: " << empleado1.getNombre() << endl;
    cout<<"salario: " << empleado1.getSalario() << endl;

    return 0;
}