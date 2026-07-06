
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

    if(indice>=90){
         printf("\nObesidad");
    }
    else if(indice>=25.0){
         printf("\nSobrepeso");
    }
    else if(indice>=18.5){
         printf("\nNormal");
    }
    else{
         printf("\nBajo Peso");
    }
    return 0;
}



