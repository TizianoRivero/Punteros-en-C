/*
Ejercicio Avanzado: Calculadora Múltiple
Objetivo: Entender cómo los punteros permiten que una función "devuelva" múltiples resultados.

Planteamiento:
Escribí una función calcularOperaciones que reciba dos números enteros (a y b) y 
tres punteros (*ptr_suma, *ptr_resta, *ptr_multiplicacion). La función debe realizar las tres operaciones y 
guardar cada resultado en la dirección de memoria correspondiente a cada puntero.

Pista:
La función no devuelve nada (void), su trabajo es modificar
los valores de las variables que están en main a través de los punteros que le pasaste.
*/

#include <stdio.h>

void calcularOperaciones(int, int, int *, int *, int *);

int main()
{
	int a, b;
	int *r_suma, *r_resta, *r_producto;
	
	printf("\nIngrese valor numero uno: ");
	scanf("%d",&a);
	printf("\nIngrese valor numero dos: ");
	scanf("%d",&b);
	
	calcularOperaciones(a, b, &r_suma, &r_resta, &r_producto);
	
	printf("\nOperaciones con %d y %d: ");
	printf("\nSuma %d: ",r_suma);
	printf("\nResta %d: ",r_resta);
	printf("\nProducto %d: ",r_producto);
}
void calcularOperaciones(int num1, int num2, int * suma, int * resta, int * prod);
{
	*suma = num1 + num2;
	*resta = num1 + num2;
	*prod = num1 + num2;
}
