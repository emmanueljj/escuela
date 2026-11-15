
#include <iostream>
using namespace std;

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int x,pasos;
    cin >> x;

    if(x<5){
        pasos = x;
    }

    pasos = x/5+x%5;
    cout << "pasos minimos: " << pasos;
    return 0;
}