#include <iostream>
#include <string>

using namespace std;

class libro{
    private:
        string titulo;
        string autor;
    public:
        libro(string _titulo, string _autor){
            titulo = _titulo;
            autor = _autor;
        }
        string getTitulo()const{
            return titulo;
        }
        string getAutor()const{
            return autor;
        }
};

int main(){
    libro libro1("el principito", "Inani le tuan");
    cout << "Titulo: " << libro1.getTitulo() << endl;
    cout << "Autor: " << libro1.getAutor() << endl;

    return 0;
}
