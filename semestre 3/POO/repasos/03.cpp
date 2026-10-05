#include <iostream>
#include <string>
using namespace std;

class Archivo
{
private:
    string nombreArchivo;
    double pesoMB;
public:
    Archivo():
        nombreArchivo("Sin_Titulo.txt"),
        pesoMB(0.0){
            cout << "abierto " << nombreArchivo << "con Exito" << endl;
        };
    Archivo(string _nombreArchivo, double _pesoMB):
        nombreArchivo(_nombreArchivo),
        pesoMB(_pesoMB){
            cout << "abierto " << nombreArchivo << "con Exito" << endl;
        };

    ~Archivo(){
        cout << "cerrado " << nombreArchivo << "con Exito" << endl;
    };
};

int main(){
    Archivo Archivo1;
    Archivo Archivo2("rutaXD", 12.0);
}
