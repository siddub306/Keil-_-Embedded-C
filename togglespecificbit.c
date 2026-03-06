#include <reg51.h>
sbit MYBIT = P1^0;
void main(void){
unsigned int z;
P1 = 0x00;
for (z=0; z<=50000; z++){
MYBIT = 0;
MYBIT = 1;
}
}