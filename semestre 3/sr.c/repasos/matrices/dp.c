#include <stdio.h>
#include <stdlib.h>


int main(){
    int columnas, filas, i;
    scanf("%d %d",&columnas, &filas);

    //creacion de matriz
    int *filas_M[columnas];
    for ( i = 0; i < filas; i++){
        filas_M[i] = (int*)malloc(columnas*sizeof(int));
        for (int z = 0; z < columnas; z++){
            scanf("%d",&filas_M[i][z]);
        }
    }

    printf("\nMatriz ingresada:\n");
    for (int i = 0; i < filas; i++) {
        for (int z = 0; z < columnas; z++) {
            printf("%d\t", filas_M[i][z]);
        }
        printf("\n");
    }

    return 0;
}