#include <iostream>
#include <vector>
using namespace std;

//funcion swap
void swap(int &a ,int &b){
    int c;
    c=b;
    b=a;
    a=c;
}

//funcion para invertir orden
void invertir(vector <int>& v){
    int i , n = v.size();
    for(i=0;i<n/2;i++){
        swap(v[i],v[n-1-i]);
    }
}

void filtrar(vector <int>& v, vector <int>& v1){
    int i;
    for (i=0;i< v.size();i++)
        if (v[i]>0)
            v1.push_back(v[i]);
}

void impresion(vector <int>& v){
    int i;
    for (i=0;i< v.size();i++)
        cout << "\n" <<v[i];
}

int main(){
    //fast i/o
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    //declaracion de vectores
    vector <int> mediciones (0),filtrados(0);
    int x,i;

    // al primer valor no entero se cierra
    while (cin>>x)
        mediciones.push_back(x);
    
    invertir(mediciones);

    //filtrado
    filtrar(mediciones,filtrados);
    
    //impresion
    impresion(filtrados);
    cout << "\n" ;
}