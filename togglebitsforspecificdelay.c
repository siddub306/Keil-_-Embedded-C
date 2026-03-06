#include <reg51.h>
void MSDelay(unsigned int itime){
unsigned int i, j;
for (i = 0; i < itime; i++);
for (j = 0; j < 10000; j++);
}

void main(void){
while(1){
P1 = 0x55;
MSDelay(100);
P1 = 0xAA;
MSDelay(100);
}
}
