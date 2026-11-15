#include <bits/stdc++.h>
using namespace std;

int n, t,i;
bool estado = false;
long long acumulado=0;
vector <int> valores;

/*
dada una combinacion de n numeros y un numero (objetivo t)
determinar si al usar una combinacion de +,- puedo alcanzar el objetivo
*/
void back(int indice,long long acumulado1){
    if(estado == true) return;
    if(acumulado1==t){
        estado = true;
        return;
    }
    if(indice == n) return;
    if(acumulado1 > t) return;

    back(indice+1,acumulado1+valores[indice]);
    back(indice+1,acumulado1-valores[indice]);
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    cin >> n >> t;
    for(i=0;i<n;i++){
        int numero; 
        cin >> numero; 
        valores.push_back(numero);
        // restante+=numero;
    }
    sort(valores.begin(),valores.end());
    back(0,0);
    
    if(estado) cout << "ok\n";
    else cout << "no\n";
    return 0;
}