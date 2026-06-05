#include <stdio.h>

int main()
{
    float peso,altura;
    float indice;
    printf("Ingrese el peso en kg: ");
    scanf("%f",&peso);
    printf("Ingrese la altura en metros: ");
    scanf("%f",&altura);
    indice = peso/(altura*altura);
    printf("Su índice de masa corporal es: %.2f \n", indice);
    
    printf("\n    Índice     |  Condición\n");
    printf("-----------------------------\n");
    printf("    <18.5      |  Bajo peso\n");
    printf(" 18.5 a 24.9   |  Normal\n");
    printf(" 25.0 a 29.9   |  Sobrepeso\n");
    printf("     >=30      |  Obesidad\n");
    
    return 0;
}
