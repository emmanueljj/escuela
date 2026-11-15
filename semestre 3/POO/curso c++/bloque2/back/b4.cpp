#include <bits/stdc++.h>
using namespace std;

/*
Estás organizando una expedición y debes empaquetar objetos mágicos en una mochila que soporta un peso
 exacto. Tienes un total de $N$ objetos disponibles. Cada objeto $i$ tiene un peso específico y un valor
de poder asociado.
*/

int n,peso_mochila_max,poder_minimo,i;
vector <int> pesos;
vector <int> poderes;
bool estado = false;

void inani(int indice, double poder_acumulado,double peso_acumulado){
    if(estado) return;
    if(poder_acumulado >= poder_minimo && peso_acumulado == peso_mochila_max){
        estado = true;
        return;
    }
    if(peso_acumulado > peso_mochila_max)return;
    if(indice == n) return;

    //toma el objeto
    inani(indice+1,poder_acumulado+poderes[indice],peso_acumulado+pesos[indice]);
    //no tomarlo
    inani(indice+1,poder_acumulado,peso_acumulado);
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
            
    cin >> n >> peso_mochila_max >> poder_minimo;
    for ( i = 0; i < n; i++){
        int peso,poder;
        cin >> peso >> poder;
        pesos.push_back(peso);
        poderes.push_back(poder);
    }
    
    inani(0,0,0);

    if(estado) cout << "ok";
    else cout << "no";

    return 0;
}