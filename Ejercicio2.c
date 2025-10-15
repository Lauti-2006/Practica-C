#include <stdio.h>

int main()
{
    int listaDeNumeros[5];
    int maximo;
    printf("Ingresar Cinco Numeros: \n");
    for (int i = 0; i < 5; i++)
    {
        printf("Numero %d: ", i + 1);
        scanf("%d", &listaDeNumeros[i]);
    }
    maximo = listaDeNumeros[0];
    int length = sizeof(listaDeNumeros) / sizeof(int);
    for (int i = 1; i < length; i++)
    {
        if (listaDeNumeros[i] > maximo)
        {
            maximo = listaDeNumeros[i];
        }
    }
    printf("Numero Mayor: %d" , maximo);

    return 0;
}