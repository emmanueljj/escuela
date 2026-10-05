#include <iostream>
#include <string>
using namespace std;

class vehiculo
{
    private:
        string marca;
        int anio;
        double nSerie;
        string version;
        double costo;
        string color;
    public:
        vehiculo(std::string _marca,int _anio ,double _nSerie,std::string _version, double _costo, std::string _color ){
            marca = _marca;
            anio = _anio;
            nSerie = _nSerie;
            version = _version;
            costo = _costo;
            color = _color;
        }
        ~vehiculo(){
            //XD
            std::cout << "Objeto eliminado exitosamente: " << std::endl;
        }

        void setNombre(string parametro){marca = parametro;}
        void setAnio(int _anio){anio = _anio;}
        void setNSerie(double parametro){nSerie = parametro;}
        void setVersion(string parametro){version = parametro;}
        void setCosto(double parametro){costo = parametro;}
        void setColor(string parametro){color = parametro;}

        void consulta1(){
            cout <<"\nmarca: " <<marca
                 <<"\nversion: "<<version 
                 <<"\ncolor: "<< color 
                 << endl; 
        }
        void consulta2(){
            cout <<"\nmarca: " <<anio
                 <<"\nversion: "<<version 
                 <<"\ncolor: "<< costo 
                 << endl; 
        }
        void getter(){
            cout << "\nmarca: "<< marca
                 << "\nanio: "<< anio
                 << "\nNserie: " << nSerie
                 << "\nversion: " << version
                 << "\ncolor: " <<color
                 << "\ncosto: " << costo
                 <<endl;
        }
};

int main(){
    vehiculo v1("ford",2019,20192412,"v2Turbo",3556435,"rojo");
    v1.consulta1();
    v1.setCosto(13);
    v1.getter();
    v1.consulta2();

    v1.setAnio(2000);
    v1.setColor("verde");
    return 0;

}