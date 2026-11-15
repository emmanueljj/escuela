#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

/*
N: numero de candidatos
candidatos : experiencia de cada candidato
T : objetivo (experiencia)
K : limite de candidatos
*/

int n,t,k;
bool estado=false;
vector <int> candidatos;
long long suma_total_candidatos = 0;


void back(int indice,int acumulado, int restante , int elegidos ){
    if(estado) return;
    if (acumulado > t) return;
    if (acumulado + restante < t) return;
    if (acumulado == t){
        estado = true;
        return;
    }
    if(elegidos > k) return;

    back(indice+1,acumulado+candidatos[indice],restante-candidatos[indice],elegidos++); // lo toma
    back(indice+1,acumulado,restante-candidatos[indice],elegidos++); // no toma
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    //lectura de variables
    cin >> n >> t >> k;
    
    //llenado de arrglo
    for (int i = 0; i < n; i++) {
        int candidato;
        cin >>  candidato;
        candidatos.push_back(candidato);
        suma_total_candidatos += candidatos[i];
    }
    sort(candidatos.begin(),candidatos.end());
    cout << suma_total_candidatos;
    back(0,0,suma_total_candidatos,0);

    if(estado)
    cout << "ok\n";

    return 0;
}