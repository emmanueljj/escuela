#include <iostream>
#include <string>

using namespace std;

class Punto{
    private:
        int x, y;
    public:
        Punto(int a, int b):x(a),y(b){};
        Punto(const Punto& p):x(p.x),y(p.y){
            cout << "algo bien" << endl;
        }
        void mostrar()const{
            cout << "x:"<< x << " y: " << y << endl;
        }
};
void imprimir (Punto p){
    p.mostrar();
    cout << endl;
}
int main(int argc, char const *argv[])
{
    Punto p1(5,10);
    imprimir(p1); 
    return 0;
}
