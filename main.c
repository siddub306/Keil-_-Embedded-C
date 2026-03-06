#include <reg51.h>
void main(){
	unsiged char z, i;
	int j;
	for (i = 0; i<=255; i++){
		z = 0xAA;
		P1 = z;
		for (j = 0; j<= 200; j++);
		z = 0x55;
		P1 = z;
		for (j = 0; j<= 200; j++);
	}
}
	