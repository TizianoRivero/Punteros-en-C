//declarar variable entera. cargarla con el valor hexadecimal 4b27ff30 
//y mostrar el contenido de los 4 bytes que forman el entero

#include <stdio.h>

int main()
{
	unsigned int V = 0X4b27ff30
	
	unsigned char *puntero_byte = (unsigned char *) &V; 
	
	printf("El numero completo es: 0x%X\n", V);
	printf("La direccion de memoria donde empieza es: %p\n\n", puntero_byte);
	
	printf("Bytes en el orden que están guardados en memoria:\n");
    printf("Byte en la dirección %p: 0x%02X\n", puntero_byte + 0, puntero_byte[0]);
    printf("Byte en la dirección %p: 0x%02X\n", puntero_byte + 1, puntero_byte[1]);
    printf("Byte en la dirección %p: 0x%02X\n", puntero_byte + 2, puntero_byte[2]);
    printf("Byte en la dirección %p: 0x%02X\n", puntero_byte + 3, puntero_byte[3]);
    
    return 0;
}
