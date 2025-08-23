/*
Ejercicio Básico: Duplicar un Valor.

Objetivo: Usar un puntero para modificar el valor de una variable que está en main desde otra función.

Planteamiento:
Escribí una función duplicarValor que no retorne nada (void), pero que reciba un puntero a un entero. 
La función debe tomar el valor al que apunta el puntero, multiplicarlo por dos 
y guardar el resultado en esa misma dirección de memoria.
*/

#include <stdio.h>

void DuplicarValor(int*);

int main(){
	
	int Num;
	
	printf("\nIngresar un numero: ");
	scanf("%d",&Num);
	
	DuplicarValor(&Num);
	
	printf("\nLa multiplicacion del numero ingresado * 2 es: %d",Num);
	
}
void DuplicarValor(int *numero)
{
	int Aux, ValorDuplicado;
	
	Aux = *numero;
	
	ValorDuplicado = Aux * 2;
	
	*numero = ValorDuplicado;
}
