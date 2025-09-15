/*
    Programa: Suma de dos números enteros
*/
#include <stdio.h>
int main(){
    int NUMERO1, NUMERO2, SUMA; /* Declaración de variables */
    
    printf("Ingrese el primer número entero: "); /* Solicita al usuario el primer número */
    scanf("%d", &NUMERO1);
    
    printf("Ingrese el segundo número entero: "); /* Solicita al usuario el segundo número */   
    scanf("%d", &NUMERO2);

    SUMA = NUMERO1 + NUMERO2; /* Operación de Suma */
    
    printf("La suma de %d y %d es: %d\n", NUMERO1, NUMERO2, SUMA);
    return 0;
}