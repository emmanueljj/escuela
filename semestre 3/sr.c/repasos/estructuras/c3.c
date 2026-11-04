/*
    programa con menu intereactivo,
    estructura: cola ordenada en base al atributo "prioridad" de cada nodo de la estrutura
    funciones: crear nodo, agregar nodo a la cola, eliminar primer nodo, imprimir cola, eliminar cola.
*/

#include<stdio.h>
#include<stdlib.h>

struct paciente {
    int turno;
    char nombre[10];
    int prioridad;
    struct paciente *siguiente;
};

struct paciente* atenderPaciente(struct paciente *Siguiente){
    if (Siguiente != NULL){
        struct paciente *aux = Siguiente->siguiente;
        free(Siguiente);
        return aux;
    }
}

struct paciente* ingresarPaciente(struct paciente *nuevo,struct paciente *referencia){
    //primer elemento de la lista
    if (referencia == NULL){
        return nuevo;
    }
    struct paciente *anterior = referencia;
    struct paciente *original = referencia;
    while ( referencia!= NULL && nuevo->prioridad < referencia->prioridad){
        anterior = referencia;  //actualizo mi anterior
        referencia = referencia->siguiente; //actualizo el elemento actual a comparar
    }
    //caso 1: pocicion al inicio
    if(anterior == referencia){ //si le toco a la izquierda
        nuevo->siguiente = referencia; 
        return nuevo;
    }//caso 3: ultimo lugar
    else if(referencia == NULL){
        anterior->siguiente = nuevo;
        nuevo->siguiente = NULL;
    }
    else{ //caso 2 (pocicion en medio)
        nuevo->siguiente = referencia;
        anterior->siguiente = nuevo;
    }
    return original;
}

struct paciente* crearPaciente(){
    //leer datos de nuevo
    struct paciente *nuevo = (struct paciente*)malloc(sizeof(struct paciente));
    if (nuevo != NULL){
        nuevo->turno = 0;
        nuevo->prioridad = 0;
        while (nuevo->turno < 1){
            printf("turno:\n");
            scanf("%d",&nuevo->turno);
        }
        while (nuevo->prioridad < 1 | nuevo->prioridad > 3){
            printf("prioridad:\n");
            scanf("%d",&nuevo->prioridad);
        }
        printf("nombre:\n");
        scanf("%s",nuevo->nombre);
        nuevo -> siguiente = NULL;
        printf("paciente creado\n");
        return nuevo;
    }
    return 0;
}

void mostrarPacientes(struct paciente *cabeza){
    int i=0;
    printf("\tINDICE\tTURNO\tNOMBRE\tPRIORIDAD\n");
    while (cabeza != NULL){
        printf("\t[%i]: \t%d\t%s\t%d\n",i++,cabeza->turno,cabeza->nombre,cabeza->prioridad);
        cabeza = cabeza->siguiente;
    }
    printf("\t[%d]: null\n\n",i);
}

void liberarHospital(struct paciente *cabeza){
    while (cabeza != NULL){
        struct paciente *temp = cabeza;
        cabeza = cabeza->siguiente; 
        free(temp);
    }

}

int main(){
    int c = 1;
    struct paciente *primero = NULL;

    while (c != 0){
        printf("\n1.Regsitrar paciente\n2.Atender al siguiente paciente en turno.\n3.Mostrar la lista de espera actual.\n4.Salir del programa (liberando memoria).\n\n");
        scanf("%d",&c);
        
        if (c==1){
            struct paciente *nuevo = crearPaciente();
            primero = ingresarPaciente(nuevo, primero);
        }else if (c == 2)
            primero = atenderPaciente(primero);
        else if (c ==3)
            mostrarPacientes(primero);
        else{
            liberarHospital(primero);
            c=0;
        }
    }
}
