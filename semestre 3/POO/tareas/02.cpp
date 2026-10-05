#include <iostream>
#include <string>
using namespace std;

class libro
{
private:
    string titulo;
    string autor;
    int ejemplares;
public:
    libro(string _titulo, string _autor, int _ejemplares)
    : titulo(_titulo), autor(_autor), ejemplares(_ejemplares){}
    ~libro(){
        cout << "intancia eliminada exitosamente :D" << endl;
    };
    void obtenerDatos(string tipo){
        if (tipo == "titulo"){
            cout << titulo << endl;
        }else if (tipo == "autor"){
            cout << autor << endl;
        }else if (tipo == "ejemplares"){
            cout << ejemplares << endl;
        }else{ cout << "el parametro no es valido" << endl;}
    };

    void editarDatos(string tipo,string valor){
        if (tipo == "titulo"){
            titulo = valor;
        }else if (tipo == "autor"){
            autor = valor;
        }else if (tipo == "ejemplares"){
            int numero = std::stoi(valor);
            if (numero > -1){
                ejemplares = numero;
            }
        }else{ cout << "PARAMETRO/VALOR NO VALIDO " << endl;}
    };

    void mostrarInfo(){
        cout <<"\nTitulo: " << titulo <<
              "\nAutor: " << autor <<
              "\nEjemplares: "<< ejemplares << endl;
    };
};

int main(){
    libro libro1("El caballo de Nietzsche","Abdelfattah Kilito", 1400);
    libro libro2("La curiosidad prohibida","Abdelfattah Kilito", 156);
    libro libro3("El mundo visto desde el cielo","Angeles Caso", 13);

    libro1.mostrarInfo();
    libro2.mostrarInfo();
    libro3.mostrarInfo();

    libro1.editarDatos("titulo","Un Caballo");
    libro1.obtenerDatos("titulo");

    libro2.editarDatos("autor","Curiosidad");
    libro2.obtenerDatos("autor");

    libro3.editarDatos("ejemplares","145");
    libro3.obtenerDatos("ejemplares");
}