#include <stdio.h>

int main()
{
    float peso, altura;
    float indice;

    do {
        printf("Ingrese el peso en kg: ");
        scanf("%f", &peso);
        if (peso <= 0) {
            printf("ERROR: El peso debe ser un número positivo.\n\n");
        }
    } while (peso <= 0);

    do {
        printf("Ingrese la altura en metros: ");
        scanf("%f", &altura);
        if (altura <= 0) {
            printf("ERROR: La altura debe ser un número positivo.\n\n");
        }
    } while (altura <= 0);

    // Cálculo del IMC
    indice = peso / (altura * altura);
    printf("\nSu índice de masa corporal es: %.2f \n", indice);

    if (indice >= 30.0) {
         printf("Condición: Obesidad\n");
    }
    else if (indice >= 25.0) {
         printf("Condición: Sobrepeso\n");
    }
    else if (indice >= 18.5) {
         printf("Condición: Normal\n");
    }
    else {
         printf("Condición: Bajo Peso\n");
    }

    return 0;
}
