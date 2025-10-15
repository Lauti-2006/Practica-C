#include <stdio.h>

typedef enum { ACTIVO,
              INACTIVO } Estado;

typedef struct
{
    char nombre[50];
    Estado estado;
} Usuario;

void mostrar (Usuario u){
    printf("%s, estado: %s" , u.nombre, u.estado == ACTIVO ? "ACTIVO" : "INACTIVO");

}

int main()
{
    Usuario u2 = {"Leonardo" , ACTIVO};
    mostrar(u2);
    return 0;
}
