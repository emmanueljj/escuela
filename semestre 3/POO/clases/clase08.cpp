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

int main(int argc, char const *argv[])
{
    Punto obj1(5,10);
    Punto obj2 = obj1;
    cout << "obj1: " << endl; 
    obj1.mostrar(); 
    cout << "obj2: " << endl; 
    obj2.mostrar(); 
    return 0;
}
