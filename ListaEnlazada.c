#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

typedef struct Nodo
{
    int valor;
    struct Nodo *sig;
} Nodo;

typedef Nodo *Lista;

// A)
Lista crear_lista(void)
{
    return NULL;
}

// B)
void agregarAlFinal(Lista *l, int valor)
{ /*1. Pedimos memoria pra un Nodo*/
    Nodo *nuevo = (Nodo *)malloc(sizeof(Nodo));
    if (!nuevo)
    {
        perror("malloc");
        exit(1);
    }

    /*2. Inicializamos el Nodo*/
    nuevo->valor = valor;
    nuevo->sig = NULL;

    /*3. Lista Vacia: El Nuevo Nodo se Convierte en el Primer Nodo*/
    if (*l == NULL)
    {
        *l = nuevo;
        return;
    }

    /*4. Lista No Vacia: Recorro hasta el ultimo para agregar el Nodo*/
    // Para detectar el ultimo el sig == NULL
    Nodo *iterador = *l;
    while (iterador->sig != NULL)
    {
        iterador = iterador->sig;
    }
    iterador->sig = nuevo; // Agregamos el nuevo al Final
}

// C)
size_t largo(Lista l)
{
    size_t tamanio = 0;
    for (Nodo *iterador = l; iterador != NULL; iterador = iterador->sig)
    {
        tamanio++;
    }
    return tamanio;
}

// D)
bool obtener_N(Lista l, size_t n, int *out)
{
    size_t i = 0;
    for (Nodo *iterador = l; iterador != NULL; iterador = iterador->sig, i++)
    {
        if (i == n)
        {
            if (out)
                *out = iterador->valor;
            return true;
        }
    }
    return false;
}

// E)
bool eliminar_N(Lista *l, size_t n)
{ // Verificar que la Lista no este vacia
    if (*l == NULL)
        return false;

    //"Caso Especial", cuando quiero eliminar el primer Nodo de la Lista
    if (n == 0)
    {
        Nodo *temporal = *l;
        *l = (*l)->sig;
        free(temporal);
        return true;
    }

    //"Caso General", cuando eliminamos un Nodo Intermedio o Final
    Nodo *iterador = *l;

    // Recorremos hasta el Nodo anterior que queremos Eliminar
    for (size_t i = 0; iterador != NULL && i < n - 1; i++)
    {
        iterador = iterador->sig;
    }

    // Si el Interador == NULL o no hay siguiente o el Indice esta fuera de Rango
    if (iterador == NULL || iterador->sig == NULL)
        return false;

    // Guardamos el Nodo que queremos Eliminar
    Nodo *nodoAborrar = iterador->sig;
    iterador->sig = nodoAborrar->sig; // Ahora el anterior apunta al siguiente del Borrado
    free(nodoAborrar);
    return true;
}

// F)

void imprimir(Lista l)
{
    printf("Lista Completa: ");
    for (Nodo *iterador = l; iterador != NULL; iterador = iterador->sig)
    {
        printf("%d", iterador->valor);
        printf(" -> ");
    }

    printf("NULL \n");
}

// Parte 2, Lista Ordenada

void agregarElementosEnOrden(Lista *l, int valor)
{
    Nodo *nuevo = (Nodo *)malloc(sizeof(Nodo));
    if (!nuevo)
    {
        perror("malloc");
        exit(1);
    }

    nuevo->valor = valor;
    nuevo->sig = NULL;

    // Caso 1: Lista Vacia o el Nuevo Valor es Menor al Primero

    if (*l == NULL || valor < (*l)->valor)
    {
        nuevo->sig = *l;
        *l = nuevo;
        return;
    }

    // Caso 2: Cuando Insertamos en Cualquier Lugar de la Lista (cuando no es el primero)

    Nodo *actual = *l;
    while (actual->sig != NULL && actual->sig->valor < valor)
    {
        actual = actual->sig;
    }

    // Insertar el Nodo
    nuevo->sig = actual->sig;
    actual->sig = nuevo;
}