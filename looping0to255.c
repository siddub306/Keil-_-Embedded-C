#include <reg51.h>
void main(){
unsigned char i;
for (i = 0; i <= 255; i++){
P1 = i; //Output count value
}
}
