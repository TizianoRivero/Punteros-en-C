//Prueba punteros dos

#include <stdio.h>

int main()
{
	int A;
	int *P;
	float *Q;
	
	A = 25;
	P = &A; //P APUNTA EN A (25)
	
	//(ERROR) Q = P;
	Q = (float *)P;
	
	printf("\n P = %p Q = %d", P,Q); // <--- <----
	
	//(ERROR)P = 0x22FEB8;
	P = (int *)0x22FEB8;
	
	printf("\n P = %p Q = %d", P,Q);
}
