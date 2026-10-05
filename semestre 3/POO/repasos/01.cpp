#include <iostream>
#include <string>
using namespace std;    //pa no tener que estribir std::cout

class empleado{
    private:
        string nombre;

    public:
        empleado(string _nombre) : nombre(_nombre){}
        string getNombre() const{return nombre;}
        void setU(string valor) {nombre = valor;}
        virtual ~empleado(){}
        virtual void trabajar(){            //virtual sirve para poder hacer erencia, les permite a las clases hijas sobreescribir comportamientos
            cout << "estoy trabajando" << endl;
        }
    };


class gerente : public empleado{
    public: 
        gerente(string _nombreGerente) : empleado(_nombreGerente){} 
        void trabajar(){
            cout << "ando organizando" << endl;
        }
};

class programador : public empleado{
    public:
        programador(string _nombreProgramador) : empleado(_nombreProgramador){}     //llamamos al contructor del padre
        void trabajar(){
            cout << "ando hechando codigo" << endl;
        }

};

int main(){
    empleado empleado1("Eriberto");
    gerente empleado2("Juan");
    programador empleado3("Emmanuel");

    empleado1.trabajar();
    empleado2.trabajar();
    empleado3.trabajar();

    cout << empleado1.getNombre() << endl;
    cout << empleado2.getNombre() << endl;
    cout << empleado3.getNombre() << endl;

    empleado1.setU("andres");
    empleado2.setU("HJ");
    empleado3.setU("LS");

    cout << empleado1.getNombre() << endl;
    cout << empleado2.getNombre() << endl;
    cout << empleado3.getNombre() << endl;
    
    return 0;
}
