#include "RTE_Components.h"
#include CMSIS_device_header
#include <stdio.h>
#include "funciones.h"

static const char numbers[] = "36, 60, 48";
static const char colorSet[] = "A = {rojo, verde, azul, amarillo}";

int main(void){
    int result = myGCD(numbers);
    printf("MCD de \"%s\" = %d\r\n", numbers, result);

    char comb2[100];
    myCombinations(2, colorSet, comb2);
    printf("Combinaciones n=2: %s\r\n", comb2);
 
    char comb3[150];
    myCombinations(3, colorSet, comb3);
    printf("Combinaciones n=3: %s\r\n", comb3);

    char comb4[150];
    myCombinations(4, colorSet, comb4);
    printf("Combinaciones n=4: %s\r\n", comb4);

    while (1);
}