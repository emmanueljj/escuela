#include <stdlib.h>
#include <stdio.h>

struct ambos{
    int id;
    float valor;
    struct ambos* siguiente;
    struct ambos* anterior;
};

struct ambos* inicio(struct ambos* referencia){
    if (referencia == NULL){
        return 0; 
    }
    struct ambos *aux = referencia;
    while (aux->anterior != NULL){
        aux = aux->anterior;
    }
    return aux;
}

struct ambos* fin(struct ambos* referencia){
    if (referencia == NULL){
        return 0; 
    }
    struct ambos *aux = referencia;
    while (aux->siguiente != NULL){
        aux = aux->siguiente;
    }
    return aux;
}

void mostrar(struct ambos** referencia, int opc){
    int i=0;
    if(opc==0){
        struct ambos* principio = inicio(*referencia);
        if (principio==0){
            printf("no hay elementos");
            return;
        }
        printf("elemento\tid\tvalor\n");
        while (principio != NULL){
            printf("\t%d\t%d\t%f\n",i++,principio->id,principio->valor);
            principio = principio->siguiente;
        }
        return;
    }else{
        struct ambos* final = fin(*referencia);
        if (final==0){
            printf("no hay elementos");
            return;
        }
        printf("elemento\tid\tvalor\n");
        while (final != NULL){
            printf("\t%d\t%d\t%f\n",i++,final->id,final->valor);
            final = final->anterior;
        }
        return;
    }
}

void vaciar(struct ambos** referencia){

    if (referencia == NULL || *referencia == NULL){
        return; 
    }

    *referencia = inicio(*referencia);
    struct ambos *aux = (*referencia);
    while ((*referencia) != NULL){
        aux = (*referencia);
        *referencia = (*referencia)->siguiente;
        free(aux);
    }
}

void pop(struct ambos** referencia,int opc){
    if (*referencia == NULL){
        printf("lista vacia, no es posible eliminar elementos");
        return; 
    }

    if(opc==0){
        struct ambos *principio = inicio(*referencia);
        if (principio==0){
            printf("no hay elementos");
            return;
        }
        if (principio->siguiente == NULL) {
            *referencia = NULL; // La lista queda vacía de forma segura
            return;
        }
        *referencia = principio->siguiente;
        (*referencia)->anterior = NULL;
        free(principio);
        return;
    }else{
        if ((*referencia)->anterior == NULL){
            *referencia = NULL;
            return;
        }
        struct ambos *final= fin(*referencia);
        if (final==0){
            printf("no hay elementos");
            return;
        }
        *referencia = final->anterior;
        (*referencia)->siguiente = NULL;
        free(final);
    }
}

struct ambos* crear(){
    struct ambos *nuevo = (struct ambos*)malloc(sizeof(struct ambos));
    printf("id\tvalor\n");
    scanf("%d %f",&nuevo->id,&nuevo->valor);
    nuevo->siguiente = NULL;
    nuevo->anterior = NULL;
    return nuevo;
}

void pull(struct ambos** referencia){
    if (*referencia == NULL){
        *referencia = crear();
        return;
    }
    struct ambos* nuevo = crear();
    while ((*referencia)->anterior != NULL){
        *referencia = (*referencia)->anterior;
    }
    (*referencia)->anterior = nuevo;
    nuevo->siguiente = *referencia;
}

void push(struct ambos** referencia){
    if (*referencia == NULL){
        *referencia = crear();
        return;
    }
    struct ambos* nuevo = crear();
    while ((*referencia)->siguiente != NULL){
        *referencia = (*referencia)->siguiente;
    }
    (*referencia)->siguiente = nuevo;
    nuevo->anterior = *referencia;
}

int main(){
    int opc = 0;
    struct ambos *inicio = NULL;
    int opt2= 0;
    do{
        printf("\n1.Agregar al inicio (pull).\n2.Agregar al final(push)\n3.Eliminar. \n4.Mostrar el historial actual.\n5.Salir del programa (invocando la función de vaciado).\n");
        scanf("%d",&opc);
        if (opc ==1 )
            push(&inicio);
        else if(opc == 2)
            pull(&inicio);
        else if (opc == 3){
            printf("al inicio: [0], al final[1]\n");
            scanf("%d",&opt2);
            pop(&inicio,opt2);
        }
        else if(opc == 4){
            printf("cola: [0], pila[1]\n");
            scanf("%d",&opt2);
            mostrar(&inicio,opt2);
        }
        else if(opc == 5){
            printf("\n\nVACIANDO Y CERRANDO");
            vaciar(&inicio);
        }
        else
            opc = 5;
    } while (opc != 0);
    return 0;
}