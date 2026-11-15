#include <stdlib.h>
#include <stdio.h>

typedef struct arbol{
    int numero;
    struct arbol *izquierda; 
    struct arbol *derecha; 
}arbol;

void encontrarMm(arbol* raiz, int opc){
    arbol *aux = raiz; 
    while ((opc?(aux->derecha):(aux->izquierda)) != NULL)
        aux = (opc?(aux->derecha):(aux->izquierda));
    printf("%d\n",aux->numero);
}

int contarNodos(arbol *raiz, int nodos) {
    if (raiz == NULL) {
        return 0;
    }else{
        nodos;
    }
    return (raiz->izquierda);
    imprimir_arbol(raiz->derecha);
}


int buscarNumero(int numero, arbol *aux) {
    // 1. Validar si el árbol está vacío o llegamos al final sin encontrarlo
    if (aux == NULL) {
        return 0;
    }

    // 2. Caso base: encontró el número
    if (aux->numero == numero) {
        return 1;
    }

    // 3. Llamadas recursivas CON return para arrastrar el 1 o el 0 hacia arriba
    if (numero > aux->numero) {
        return buscarNumero(numero, aux->derecha);
    } else {
        return buscarNumero(numero, aux->izquierda); // Corregido: izquierda
    }
}

void imprimir_arbol(arbol *raiz) {
    if (raiz == NULL) {
        return;
    }
    imprimir_arbol(raiz->izquierda);
    printf("%d ", raiz->numero);
    imprimir_arbol(raiz->derecha);
}

void asignacion(arbol* raizCopia, arbol* nuevo){
    //recorrimiento del arbol
    if ((nuevo->numero >= raizCopia->numero) && (raizCopia->derecha != NULL)){
        raizCopia = raizCopia->derecha;
        asignacion(raizCopia,nuevo);
    }else if((nuevo->numero < raizCopia->numero) && (raizCopia->izquierda != NULL)){
        raizCopia = raizCopia->izquierda;
        asignacion(raizCopia,nuevo);
    }

    //casos base (que asigne a la derecha o izquierda)
    if ((nuevo->numero >= raizCopia->numero) && (raizCopia->derecha == NULL)){
        raizCopia->derecha = nuevo;
        return;
    }
    else if ((nuevo->numero < raizCopia->numero) && (raizCopia->izquierda == NULL)){
        raizCopia->izquierda = nuevo;
        return;
    }
}

void agregarNodo(arbol** raiz){
    //pedir numero y crear nuevo nodo
    int numero;
    printf("numero\n");
    scanf("%d",&numero);
    arbol *nuevo = (arbol*)malloc(sizeof(arbol));
    nuevo -> numero = numero;
    nuevo -> derecha =   NULL;
    nuevo -> izquierda =   NULL;
    //auxiliar
    arbol *aux = *raiz;

    //sin elementos
    if (*raiz == NULL){
        *raiz = nuevo;
        return;
    }
    asignacion(*raiz,nuevo);
}

int main(){
    int opc = 1,numero,respuesta;
    arbol *raiz = NULL;
    arbol *aux;
    
    while (opc =! 0){
        printf("\n0.Salir.\n1.Agregar nodo\n2.Buscar Numero.\n3.Encontrar Maximo.\n4.Encontrar Minimo.\n5.Contar Nodos\n6.Imprimir lista ascendente.\n");
        scanf("%d",&opc);
        if (opc == 1)
            agregarNodo(&raiz);
        else if (opc == 2){
            aux = raiz;
            printf("numero:\n");
            scanf("%d",&numero);
            respuesta = buscarNumero(numero, aux);
            respuesta?printf("se encontro\n"):printf("no se encontro\n");
        }
        else if(opc == 3)
            encontrarMm(raiz,1);
        else if(opc == 4)
            encontrarMm(raiz,0);
        //else if(opc == 5)
            //contarNodos(raiz);
        else if(opc == 6)
            imprimir_arbol(raiz);
        else{
            printf("\nInstruccion no valida\n");
        }
    }
    
    return 0;
}