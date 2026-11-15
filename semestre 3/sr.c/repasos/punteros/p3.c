#include <stdlib.h>
#include <stdio.h>
#include <time.h> 

void asignarValores(int *espacio, int cantidad){
    int i = 0;
    while (i<cantidad){
        scanf("%d",espacio++);
        i++;
    }
}

void imprimir(int *espacio, int cantidad){
    int i = 0;
    printf("los elementos son:\n");
    while (i<cantidad){
        printf("%d \n",*espacio++);
        i++;
    }
}

int main(){
    int n;
    printf("cantidad: \n");
    scanf("%d",&n);

    int *elementos = calloc(n,sizeof(int));
    asignarValores(elementos, n);
    imprimir(elementos,n);
    free(elementos);
}
