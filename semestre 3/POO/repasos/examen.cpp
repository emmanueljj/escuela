#include <iostream>
#include <string>
using namespace std;

class Persona
{
private:
    string nombre;
    int edad;
public:
    
    // constructor por defecto
    Persona(){
        nombre = "";
        edad = 0;
    }

    // constructor por parametros
    Persona(string _nombre, int _edad){
        nombre = _nombre;
        edad = _edad;
    }

    // constructor copia
    Persona( const Persona& p):
        nombre(p.nombre),
        edad(p.edad){}
    
    //getters
    string getNombre() const{
        return nombre;
    }
    int getEdad() const{
        return edad;
    }

    //setters

    void setNombre(string _nom){
        nombre = _nom;
    }
    void seteEdad(int _ed){
        edad = _ed;
    }

    //metodo virtual
    virtual void mostrarInfo(){
        cout << "nombre: " << nombre << "\nedad: " << edad << endl;
    }
    //destructor
    ~Persona(){}
};

class estudiante : public Persona
{
private:
    string carrera;
    float promedio; 
public:
    estudiante(string _nombre, int _edad, string _carrera, float _promedio):
        Persona(_nombre,_edad),
        carrera(_carrera),
        promedio(_promedio){}
    void mostrarInfo(){
        cout << "nombre: " << getNombre() << "\nedad: " << getEdad() <<
        "\ncarrera: "<< carrera << "promedio: " << promedio << endl;
        
    }
    ~estudiante(){}
};

int main(){

    Persona p1;
    Persona p2("juan", 20);
    Persona p3(p2);
    
    return 0;
}
