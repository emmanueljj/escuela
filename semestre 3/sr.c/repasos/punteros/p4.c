#include <stdio.h>
#include <stdlib.h>

void asignar(int *espacio){
    int i = 0;
    while (i<6){
        scanf("%d",espacio++);
        i++;
    }
}
void intercambio(int *a,int *b){
    *a += *b;
    *b = *a-*b;
    *a-= *b;
}

void reversa(int *espacio){
    int i = 0,tamano = 5; 
    while (i<3){
        intercambio(&espacio[tamano],&espacio[i]);
        i++;
        tamano--;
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

int main(int argc, char *argv[]) {
    int *arreglo = (int *)malloc(6*sizeof(int));
    asignar(arreglo);
    reversa(arreglo);
    imprimir(arreglo,6);
    free(arreglo);
    return 0;
}
