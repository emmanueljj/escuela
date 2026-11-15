// program qeu clacula la solucion a una ecuacion de segundo grado de la forma
// ax²+bx+c usando formula general y ecepciones

#include <iostream>
#include <math.h>
using namespace std;

int main(){
    float a,b,c,real,imaginaria;
    cout << "ingresa a: "; cin >> a;
    cout << "ingresa b: "; cin >> b;
    cout << "ingresa c: "; cin >> c;

    if(a!=0){
        if(4*a*c > b*b){
            imaginaria = b*b - 4*a*c;
            real = -b/(2*a);
            cout << "resultado: "<< real << "+/-" << imaginaria << "i" << endl;
        }else{
            real = (-b+ sqrt(b*b - 4*a*c))/(2*a);
            cout << "resultado1: "<< real;
            real = (-b-sqrt(b*b - 4*a*c))/(2*a);
            cout << "resultado2: "<< real;
        }
    }else{
        real = (-c)/b;
        cout << "no es una ecuacion de 2do grado, pero el resultado es: "<< real << endl;
    }
    return 0;
}