#include <iostream>
#include <string>
using namespace std;

class termostato
{
private:
    int temperatura;

public:
    termostato(int temperatura){
        setTemp(temperatura);
    }
    int getTemp() const {return temperatura;}
    void setTemp(int temperatura){
        if (temperatura > 10 && temperatura < 35){
            this->temperatura = temperatura;
        }else{
            cout << "error temperatura invalida" << endl;
        }
    }
    ~termostato(){}
};

int main(){
    termostato term1(22);
    cout << term1.getTemp() << endl;

    term1.setTemp(40);
    cout << term1.getTemp() << endl;

    term1.setTemp(25);
    cout << term1.getTemp() << endl;

    return 0;
};