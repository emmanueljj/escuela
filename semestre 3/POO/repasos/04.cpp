#include <iostream>
#include <string>
#include <cstring>

using namespace std;

class PasswordSeguro
{
private:
    char* clave;
public:
    PasswordSeguro(const char* cadena){
        clave = new char[strlen(cadena)+1];
        strcpy(clave,cadena);
    };
    PasswordSeguro(const PasswordSeguro& otro){
        clave = new char[strlen(otro.clave)+1];
        strcpy(clave,otro.clave);
    };
    ~PasswordSeguro(){
        delete clave;           //elimina el atributo
        clave  = nullptr;       //evita punteros colgantes
    };
    void getet() const{
        cout << "clave " << clave << endl;
    };
};


int main(){
    PasswordSeguro contrasena("gebk3244");
    PasswordSeguro contrasena2(contrasena);
    PasswordSeguro contrasena2(contrasena);

    contrasena.getet();
    contrasena2.getet();

}