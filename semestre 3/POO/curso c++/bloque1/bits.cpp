#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    //declaraciones
    int n=0,t=0,i=0,estado = 0,j;
    deque <int> servidores;

    //lecturas
    while (n<1 || n>20)
        cin >> n;
    while (t<1 || t>20)
        cin >> t;
    
    //lectura de numeros -> vector
    for(i=0;i<n;i++){
        int servidor;
        cin>>servidor;
        servidores.push_back(servidor);
    }

    i=0;
    //busqueda binaria 
    while (estado == 0 && i<pow(2,n)+1){     //itera sobre la lista 
        int combinacion = 0;
        for (j=0;j< n ;j++)
            if (i & (1<<j))
                combinacion = servidores[j] | combinacion;

        if(combinacion == t)
            estado = 1;
        i++;
    }

    estado == 0? cout << "NO\n" : cout << "si\n";
    return 0;
}
