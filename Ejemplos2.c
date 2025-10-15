#include <stdio.h>

static int contador = 0;
void saludar()
{
    contador++;
    printf("Hola, esta funcion se ha llamado %d veces \n", contador);
}

void duplicarContador()
{
    contador = contador * 2;
}

int main()
{
    saludar();
    saludar();
    saludar();
    duplicarContador();
    printf("Contador Duplicado: %d ", contador);

    return 0;
}