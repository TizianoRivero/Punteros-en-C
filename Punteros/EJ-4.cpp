/*
Suma de un Array con Punteros
Objetivo: Usar aritmética de punteros para recorrer un array y sumar todos sus elementos.

Planteamiento:
Creá una función sumarArray que reciba un puntero al primer elemento de un array de enteros y el tamaño del array. 
La función debe recorrer el array usando solo el puntero (incrementándolo en cada paso, sin []) y devolver la suma total de sus elementos.

Pista:
Necesitarás una variable acumuladora (ej: int suma = 0;). En cada paso del bucle, 
sumale a tu acumulador el valor al que apunta el puntero (suma += *puntero;) y luego mové el puntero al siguiente elemento (puntero++;).
*/

#include <stdio.h>

int SumarArray(int *,int);

int main(){
	
	int numeros[] = {10,20,30,40,50};
	int tamanio = sizeof(numeros)/sizeof(numeros[0]);
	int total;
	
	total = SumarArray(numeros,tamanio);
	
	printf("\nLa suma de los elementos del Array es: %d", total);
}
int SumarArray(int *puntero,int tamanio)
{
	int suma = 0;
	int i;
	
	for(i = 0; i < tamanio; i++)
	{
		suma = suma + (*puntero);
		puntero++;
	}
	return suma;
}
