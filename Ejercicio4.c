#include <stdio.h>

int main()
{
    int listaDeNumeros[3];
    printf("Ingresar Tres Numeros: \n");
    for (int i = 0; i < 3; i++)
    {
        printf("Numero %d: ", i + 1);
        scanf("%d", &listaDeNumeros[i]);
    }
    int cantidadDeElementos = sizeof(listaDeNumeros) / sizeof(int);
    int sumaTotal = 0;
    for (int i = 0; i < cantidadDeElementos; i++)
    {
        sumaTotal += listaDeNumeros[i];
    }
    float promedio = (float)sumaTotal / cantidadDeElementos;

    printf("El Promedio es: %.2f \n", promedio);
    return 0;
}