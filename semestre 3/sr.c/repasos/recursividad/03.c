#include <stdio.h>

int sumarDigitos(int n){
    if (n<=10)
        return n;
    else{
        return (n%10)+sumarDigitos(n/=10);
    }
}

int main(){
    int numero,valor;
    printf("numero: ");
    scanf("%d",&numero);
    valor = sumarDigitos(numero);
    printf("%d",valor);
    return 0;
}