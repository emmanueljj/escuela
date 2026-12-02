#include <stdio.h>

void cuentaRregresiva(int numero){
    if(numero>0){
        printf("%d\n",numero);  //si invierto el orden de esta linea se imprimen en orden ascendente
        cuentaRregresiva(--numero);
    }else{
        return;
    }
}

int main(){
    int numero;
    printf("numero: ");
    scanf("%d",&numero);
    cuentaRregresiva(numero);
    return 0;
}