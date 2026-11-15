#include<stdio.h>
#include<stdlib.h>

void asignar(int *espacio,int n){
    int i = 0;
    while (i<n){
        printf("elemento [%d]: ",i);
        scanf("%d",espacio++);
        i++;
    }
}

void calcular_estadisticas(int *espacio, int n, int *maximo, int *minimo, float *promedio){
    int i=0;
    *maximo = *espacio;
    *minimo = *espacio;

    while (i<n)
    {
        *maximo = (*maximo < *espacio)? *espacio: *maximo;  
        *minimo = (*minimo > *espacio)? *espacio: *minimo;
        *promedio+= *espacio;
        espacio++;
        i++;
    }
    *promedio/=n;
}

int main(int argc, char *argv[]) {

    int n,maximo,minimo;
    float promedio = 0;
    scanf("%d",&n);
    int *elementos = malloc(n * sizeof(int));
    if (elementos == NULL)
        return 1;

    asignar(elementos,n);
    calcular_estadisticas(elementos, n,  &maximo, &minimo, &promedio);
    printf("maximo: %d\n",maximo);
    printf("minimo: %d\n",minimo);
    printf("Promedio: %0.2f\n",promedio);

    free(elementos);
    return 0;
}