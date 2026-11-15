#include <stdlib.h>
#include <stdio.h>

struct accion{
    int id_accion;
    char descripcion[35];
    struct accion* siguiente;
};

void vaciar_pila(struct accion **cima){
    struct accion *aux = (*cima);
    while ((*cima) != NULL){
        aux = (*cima);
        *cima = (*cima)->siguiente;
        free(aux);
    }
}

void mostrar_historial(struct accion **cima){
    struct accion *actual = (*cima);
    if(actual == NULL){
        printf("PILA VACIA");
        return;
    }
    printf("\tID\tDESCRIPCION\n");
    while (actual->siguiente != NULL){
        printf("\t%d\t%s\n",actual->id_accion,actual->descripcion);
        actual = actual->siguiente;
    }
    return;
}

void pop(struct accion **cima){
    if(*cima == NULL){
        printf("PILA VACIA");
        return;
    }
    struct accion *aux = (*cima);
    *cima = (*cima)->siguiente;
    free(aux);
}

void push(struct accion **cima){
    struct accion *nuevo = (struct accion*)malloc(sizeof(struct accion));
    printf("Agregar accion:\nid\tdescripcion\n");
    scanf("%d %s",&nuevo->id_accion,nuevo->descripcion);
    nuevo->siguiente = (*cima);
    *cima = nuevo;
    return;
}

int main(){
    int opc = 0;
    struct accion *inicio = (struct accion*)malloc(sizeof(struct accion));
    do{
        printf("\n1.Registrar una nueva acción (push).\n2.Deshacer la última acción ( pop). \n3.Mostrar el historial actual de la pila.\n4.Salir del programa (invocando la función de vaciado).\n");
        scanf("%d",&opc);
        if (opc ==1 )
            push(&inicio);
        else if(opc == 2)
            pop(&inicio);
        else if (opc == 3)
            mostrar_historial(&inicio);
        else if(opc == 4){
            vaciar_pila(&inicio);
            continue;
        }
        else
            opc = 5;
    } while (opc != 0);
    return 0;
}