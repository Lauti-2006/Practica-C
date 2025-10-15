#include <stdio.h>
#include "ListaEnlazada.c"

int main()
{
    /*Lista lista = crear_lista();
    printf("Lista Recien Creada: \n");
    imprimir(lista);

    agregarAlFinal(&lista, 6);
    agregarAlFinal(&lista, 2);
    agregarAlFinal(&lista, -1);
    agregarAlFinal(&lista, 7);

    printf("\n Lista Despues de Agregar Elementos \n");
    imprimir(lista);

    printf("\n Largo de la Lista: %zu \n ", largo(lista));

    int valorN;
    if (obtener_N(lista, 2, &valorN))
    {
        printf("Elemento en posicion 2: %d \n", valorN);
    }
    else
    {
        printf("No Existe el Elemento \n");
    }

    if (eliminar_N(&lista, 3))
    {
        printf("\n Lista Despues de Eliminar la Posicion 3 \n");
        imprimir(lista);
    }
    else
    {
        printf("No se pudo Eliminar el Elemento 3 \n");
    }

    eliminar_N(&lista, 0);
    {
        printf("\n Lista Despues de Eliminar la Primera Posicion \n");
        imprimir(lista);
    }

    if (!eliminar_N(&lista, 10))
    {
        printf(" \n Posicion Fuera de Rango \n");
    }*/

    Lista listaOrdenada = crear_lista();
    agregarElementosEnOrden(&listaOrdenada, 5);
    agregarElementosEnOrden(&listaOrdenada, 2);
    agregarElementosEnOrden(&listaOrdenada, -4);
    agregarElementosEnOrden(&listaOrdenada, -7);
 
    // Cambio para GitHub
    imprimir(listaOrdenada);
    return 0;
}
