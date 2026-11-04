#include<stdio.h>
#include<stdlib.h>

struct cola{
    float valor;
    struct cola *siguiente;
};

struct cola* fin(struct cola *elemento ){
    if (elemento == NULL)
        return NULL;    
    while (elemento->siguiente != NULL)
        elemento = elemento->siguiente;
    return elemento;
}

struct cola* push_elemento(struct cola *nuevo, struct cola *cabeza){
    scanf("%f",&nuevo->valor );
    nuevo->siguiente = NULL;

    struct cola *ultimo = fin(cabeza);
    if (ultimo == NULL){
        cabeza = nuevo;
    }else{
        ultimo->siguiente = nuevo;
    }
    return cabeza;
}

void imprimir(struct cola *cabeza){
    int i=0;
    while (cabeza != NULL){
        printf("[%i]: %.2f\n",i++,cabeza->valor);
        cabeza = cabeza->siguiente;
    }
    printf("[%d]: null",i);
}

void liberar(struct cola *cabeza){
    while (cabeza != NULL){
        struct cola *temp = cabeza;
        cabeza = cabeza->siguiente; 
        free(temp);
    }

}

int main (){
    int c=1;
    struct cola *primero = NULL;
    while (c == 1){
        struct cola *nv = (struct cola*)malloc(sizeof(struct cola));
        if (nv == NULL) return 1;
        primero = push_elemento(nv,primero);
        scanf("%i",&c);
    }

    if (primero != NULL) {
        imprimir(primero);
        liberar(primero);
    }
    return 0;
}