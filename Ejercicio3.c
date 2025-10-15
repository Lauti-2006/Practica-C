#include <stdio.h>

int main()
{
    int listaDeNumeros[5];
    int minimo;
    printf("Ingresar Cinco Numeros: \n");
    for (int i = 0; i < 5; i++)
    {
        printf("Numero %d: ", i + 1);
        scanf("%d", &listaDeNumeros[i]);
    }
    minimo = listaDeNumeros[0];
    int length = sizeof(listaDeNumeros) / sizeof(int);
    for (int i = 1; i < length; i++)
    {
        if (listaDeNumeros[i] < minimo)
        {
            minimo = listaDeNumeros[i];
        }
    }
    printf("Numero Menor: %d" , minimo);

    return 0;
}