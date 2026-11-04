#include<stdio.h>
#include<stdlib.h>

struct paciente {
    int turno;
    char nombre[10];
    int prioridad;
    struct paciente *siguiente;
};

struct paciente* fin(struct paciente *elemento){
    if (elemento == NULL)
        return NULL;    
    while (elemento->siguiente != NULL)
        elemento = elemento->siguiente;
    return elemento;
}

struct paciente* crearPaciente(struct paciente *nuevo,struct paciente *primer){
    //leer datos de nuevo
    printf("turno\tprioridad\tnombre\n");
    scanf("%d %d %s",&nuevo->turno, &nuevo->prioridad, nuevo->nombre);
    
    nuevo->siguiente = NULL;
    struct paciente *ultimo = fin(primer);

    //asignar el primero a nuevo
    if (ultimo == NULL)
        primer = nuevo;
    // asignar al siguiente del ultimo el nuevo
    else{
        ultimo->siguiente = nuevo;
    }
    return primer;
}

void imprimir(struct paciente *cabeza){
    int i=0;
    while (cabeza != NULL){
        printf("[%i]: \t%d\t%s\t%d\n",i++,cabeza->turno,cabeza->nombre,cabeza->prioridad);
        cabeza = cabeza->siguiente;
    }
    printf("[%d]: null",i);
}

void liberar(struct paciente *cabeza){
    while (cabeza != NULL){
        struct paciente *temp = cabeza;
        cabeza = cabeza->siguiente; 
        free(temp);
    }

}

int main(){
    int c = 0;
    struct paciente *primer = NULL;
    printf("deseas agregar paciente?: \n");
    scanf("%d",&c);

    while (c != 0){
        struct paciente *nuevo = (struct paciente*)malloc(sizeof(struct paciente));
        primer = crearPaciente(nuevo,primer);
        printf("deseas agregar paciente?: \n");
        scanf("%d",&c);
    }
    imprimir(primer);
    liberar(primer);
}
