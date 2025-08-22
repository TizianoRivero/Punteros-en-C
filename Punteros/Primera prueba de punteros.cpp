//Primera prueba de punteros

#include <stdio.h>

int main()
{
	int A;
	int *P;
	
	A = 25;
	P = &A; //P APUNTA EN A (25)
	
	printf("\n A = %d (Nro.Apuntado) P = %X (Nro.Exadecimal) P = %p (Nro.TipoPuntero)",A,P,P);
	
	printf("\n A = %d (Nro.Apuntado) P = %p (Nro.TipoPuntero) *P = %d",&A,P,*P);
	
	//modificacion de memoria
	
	*P = 765;
	
	printf("\n A = %d *P = %d", A,*P); // <--- <----
}
