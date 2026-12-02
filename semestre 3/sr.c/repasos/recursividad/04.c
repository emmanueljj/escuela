#include <stdio.h>
#include <stdlib.h>

float sumarArreglo(float* arreglo,int n){
    if(n>0)
        return *arreglo + (sumarArreglo(++arreglo,n-1));
    else
        return 0;
}

void llenarArreglo(float* lista,int n){
    if(n>0){
        scanf("%f",lista);
        llenarArreglo(++lista,--n);
    }else return;
}

int main(){
    int n;
    float suma;
    printf("cantidad de elementos: ");
    scanf("%d",&n);
    float *elementos = malloc(n * sizeof(float));
    if (elementos == NULL){
        printf("no se asigno memoria");
        return 0;
    }
    llenarArreglo(elementos,n);
    suma = sumarArreglo(elementos, n);
    printf("%.2f",suma);
    free(elementos);
    return 0;

}