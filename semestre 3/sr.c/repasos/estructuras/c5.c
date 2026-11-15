#include <stdlib.h>
#include <stdio.h>
#include <string.h>

struct perfil{
    int id;
    char nombre[30];
    float saldo;
};

void inicializar_perfil(struct perfil** p,int id, char *nombre, float saldo){
*p = (struct perfil*)malloc(sizeof(struct perfil*));
(*p)->id = id;
(*p)->saldo = saldo;
strcpy((*p)->nombre,nombre);
}

int main(){
    struct perfil *miPerfil = NULL;
    int id;
    char nombre[30]; 
    float saldo;
    printf("perfil vacio\n");
    printf("id saldo nombre\n");
    scanf("%d %f %s",&id,&saldo,nombre);
    inicializar_perfil(&miPerfil,id,nombre,saldo);
    printf("nombre: %s",miPerfil->nombre);
}