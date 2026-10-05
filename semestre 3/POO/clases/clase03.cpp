#include <iostream>
#include <string>

class Coche{
    private:
        std::string marca;
        int lanzamiento;
    
    public:
        //constructor por defecto sin argumentos
        Coche(){
            marca = "desconocido";
            lanzamiento = 0;
        }
        //cosntructor con parametros
        Coche(std::string marca, int lanzamiento){
            this->marca = marca;
            this->lanzamiento = lanzamiento;
        }

        void mostraInfo(){
            std::cout <<"Marca: "<< marca <<"\nlanzamiento: "<< lanzamiento<< std::endl;
        }
};

int main(){
    Coche coche1;
    coche1.mostraInfo();
    Coche coche2("nissan",2018);
    coche2.mostraInfo();
    return 0;
}
