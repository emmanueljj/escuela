#include <stdlib.h>
#include <stdio.h>

struct tarea{
    int id;
    char descripcion[30];
    int prioridad;
    struct tarea* siguiente;
};

void liberar_lista(struct tarea** cabeza){
    while (*cabeza != NULL){
        struct tarea *temp = *cabeza;
        *cabeza = (*cabeza)->siguiente; 
        free(temp);
    }
}

void completar_tarea(struct tarea** primer){
    struct tarea *aux = *primer;
    primer = (struct tarea**)(*primer)->siguiente;
    free(aux);
}

void mostrar_tareas(struct tarea** primer){
    printf("\n\tID\tDESCRIPCION\tPRIORIDAD\t\n");
    struct tarea *aux = *primer;
    while ((aux) != NULL){
        printf("\t%d\t%s\t%d\n",(*primer)->id,(*primer)->descripcion,(*primer)->prioridad);
        aux = aux->siguiente;
    }
}

void insertar_tarea(struct tarea** primer){
    //crear nuevo
    struct tarea *nuevo = (struct tarea*)malloc(sizeof(struct tarea));
    scanf("%d %s %d",&nuevo->id,nuevo->descripcion,&nuevo->prioridad);
    nuevo->siguiente = NULL;
    if (*primer == NULL){
        *primer = nuevo;
        return;
    }
    // con elementos
    struct tarea *aux = (*primer);
    struct tarea *anterior = (*primer);
    while (aux != NULL && nuevo->prioridad < aux->prioridad){
        anterior = aux;
        aux = aux->siguiente;
    }
    if (aux == anterior){ // izquierda
        nuevo->siguiente = (*primer);
        *primer = nuevo;
        return;
    }else if(aux == NULL){ // al final
        anterior->siguiente = nuevo;
        return;
    }else{ // en medio
        anterior->siguiente = nuevo;
        nuevo->siguiente = aux;
        return;
    }
}

int main(){
int opt =0;
struct tarea* cabeza = NULL;

do{
    printf("\n1.Agregar nueva tarea.\n2.Completar / eliminar una tarea por su ID.\n3.Mostrar todas las tareas pendientes.\n4.Salir del programa (liberando memoria).\n\n");
    scanf("%d",&opt);
    //condiciones
    if (opt ==1)
        insertar_tarea(&cabeza);
    else if(opt == 2)
        completar_tarea(&cabeza);
    else if(opt == 3)
        mostrar_tareas(&cabeza);
    else if (opt ==4)
        liberar_lista(&cabeza);
    else{
            printf("\n1.Agregar nueva tarea.\n2.Completar / eliminar una tarea por su ID.\n3.Mostrar todas las tareas pendientes.\n4.Salir del programa (liberando memoria).\n\n");
    }
} while (opt!=4);
    
return 0;
}
