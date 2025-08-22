//Tercer prueba de punteros

#include <stdio.h>

int main() {
    int numero = 99; // "La casa" con el valor 99 adentro.

    // 1. Declaramos un puntero.
    int *puntero;

    // 2. Con &numero obtenemos la dirección y la guardamos en el puntero.
    puntero = &numero;

    printf("La variable 'numero' vale: %d\n", numero);
    printf("La dirección de 'numero' en memoria es: %p\n", &numero);
    printf("El puntero ahora apunta a la dirección: %p\n", puntero);

    // 3. Con *puntero, accedemos al valor que hay en esa dirección.
    printf("El valor apuntado por el puntero es: %d\n", *puntero);

    // ¡La magia! Podemos modificar la variable original a través del puntero.
    *puntero = 150; // "Andá a la dirección que tengo y poné un 150".

    printf("Después de modificar con el puntero, 'numero' ahora vale: %d\n", numero);

    return 0;
}
