#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    //declaraciones
    int n=0,i=0,coincidencias,j;
    vector <int> paquetes;

    //lecturas
    while (n<1 || n>20)
        cin >> n;
    
    //lectura de numeros -> vector
    for(i=0;i< n ;i++){
        int paquete;
        cin>>paquete;
        paquetes.push_back(paquete);
    }

    i=0;
    cout << "coincidencias\n" ;
    while(i<n){
        //busca coincidencias
        coincidencias = 0;
        for (j= 0; j< n; j++){
            if(j==i){
                continue;       //excluye al elemento actual (solo se puede comparar una pocicion con otra)
            }
            else if((paquetes[i]^paquetes[j]) == 0){     //si son iguales
                coincidencias++;
            }
        }
        if(coincidencias == 0)
            cout << "\nintruso: " << paquetes[i]<< "\n";
        i++;
    }
    
    return 0;
}
