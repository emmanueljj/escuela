/*
programa que crea una variable y la modifica su valor a traves de punteros usando una
funcion intermedia.
*/
#include <stdio.h>
void cambio(int *direccion){
    *direccion = 6;
}

int main(){
    int variable = 10;
    int *puntero = &variable;
    printf("el valor %d esta alojado en la direccion de memoria: %p",variable,puntero);
    printf("\nel valor de la memoria es: %d",*puntero);
    cambio(&variable);
    // cambio(*puntero);
    printf("\nel valor de la memoria es: %d",*puntero);
    return 0;
}

