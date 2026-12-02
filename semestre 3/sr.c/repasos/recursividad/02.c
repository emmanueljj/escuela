#include <stdio.h>

int sumarHasta(int n){
    if (n == 0)
        return 0;
    else if (n == 1)
        return 1;
    else 
        return n+sumarHasta(n-1);
}

int main(){
    int numero,valor;
    printf("sumar hasta: ");
    scanf("%d",&numero);
    valor = sumarHasta(numero);
    printf("%d",valor);
    return 0;
}