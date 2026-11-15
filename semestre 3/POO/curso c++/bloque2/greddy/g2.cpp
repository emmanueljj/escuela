#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int n,i;
    long long espera=0;
    cin >> n;
    vector <int> clientes(n);
    
    for(i=0;i<n;i++){
        cin >> clientes[i];
    }

    sort(clientes.begin(),clientes.end());

    for(i=1;i<n;i++){
        espera += (long long)clientes[i-1]*(n-i);
    }

    cout << espera;
    return 0;
}