#include <stdio.h>

int main()
{
    int opcion;
    do
    {
        printf("---- Menu ---- \n");
        printf("1. Opcion 1 \n");
        printf("2. Opcion 2 \n");
        printf("3. Opcion 3 \n");
        printf("4. Salir \n");
        printf("Seleccione una Opcion: ");
        scanf("%d", &opcion);

        switch (opcion)
        {
        case 1:
            printf("Elegiste la Opcion 1 \n");
            break;

        case 2:
            printf("Elegiste la Opcion 2 \n");
            break;

        case 3:
            printf("Elegiste la Opcion 3 \n");
            break;

        case 4:
            printf("Saliendo del Programa -------");
            break;

        default:
            printf("Opcion no Valida, Intentelo Nuevamente \n");
        
        }
    } while (opcion != 4);

    return 0;
}