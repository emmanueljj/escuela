// primer ejercicio

#include <iostream>
using namespace std;

int main(){
    float a,b,c,d;
    cout << "ingresa valor de a"; cin >> a;
    cout << "ingresa valor de b"; cin >> b;
    cout << "ingresa valor de c"; cin >> c;
    cout << "ingresa valor de d"; cin >> d;

    if (c+d == 0){
        cout << "error divicion entre 0";
        return 1;
    }
    cout<< "el resultado es: " <<  (a+b)/(c+d);
    return (a+b)/(c+d);
}