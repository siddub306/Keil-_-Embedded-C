#include <reg51.h>
void main(){
	for(;;){
		unsigned int i;
		P1 = 0x55;
		for (i = 0; i < 255; i++);
		P1 = 0xAA;
		for (i = 0; i < 255; i++);
	}
}
