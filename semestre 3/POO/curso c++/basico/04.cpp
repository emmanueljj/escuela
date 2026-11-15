// encuentra el numero mayot dentro de un arrgelo de n elementos definidos por el usuario

#include <iostream>
using namespace std;
 
int main(){
    int n= 0,i=0,mayor = 0;
    do{cout << "ingresa n :"; cin >> n;} while (n<1);
    
    int numeros[n];
    for(i=0;i<n;i++){
        cout << "digita numero: "; cin >> numeros[i];
    }

    for(i=1;i<n;i++){
        if(numeros[i]>numeros[mayor])
            mayor = i;
    }
    cout << "el mayor es" << numeros[mayor];
    return 0;
}