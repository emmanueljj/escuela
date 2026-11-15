#include <stdio.h>

void procesar_lecturas(float *a, float *b, float *resultado_suma){
    *resultado_suma = *a + *b;
    *a = *b;
    *b = *resultado_suma - *a;
}

int main(){
    float x = 12.5f, y = 38.2f, suma = 0.0f;
    procesar_lecturas(&x, &y, &suma);
    printf("x: %0.2f\ny: %0.2f\nsuma: %0.2f",x,y,suma);
    return 0;
}