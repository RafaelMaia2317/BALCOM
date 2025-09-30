#include <stdio.h>

void main(){
    int valor = 10;
    int *ptr_valor = &valor;
    
    *ptr_valor = 200;
    printf("%d\n", valor);

    int *ptr_valor2 = &valor;
    *ptr_valor2 = 500;

    printf("%d\n", valor);
}

