#include <stdio.h>

int main()
{
    int numero;
    printf("Ingrese un Numero: ");
    scanf("%d", &numero);
    if (numero % 2 == 0)
    {
        printf("El Numero %d es Par", numero);
    }
    else
    {
        printf("El Numero %d es Impar", numero);
    }

    return 0;
}