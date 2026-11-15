// programa que intercambia el valor de 2 variables

#include <iostream>
using namespace std;

int main(){
    float a,b;
    cout << "ingresa valor de a: "; cin >> a;
    cout << "ingresa valor de b: "; cin >> b;

    a= a*b;
    b=a/b;
    a= a/b;
    cout<< "a: "<< a <<endl;
    cout<< "b: "<< b << endl;
    return 0;
}