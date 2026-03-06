#include <reg51.h>
void main(){
	unsigned int z;
	unsigned int i;
	for(i = 0; i < 255; i++);
	z = 0xAA;
	P1 = z;
	for(i = 255; i > 0; i--);
	z = 0x55;
	P1 = z;
}