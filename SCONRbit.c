#include <reg51.h>
void main()
{
	unsigned char data1;
	TMOD = 0x20;
	TH1 = 232; //for TEE, need to show calculations for TH1 etc.
	SCON = 0x50;
	TR1 = 1;
	
	while(1)
	{
		while(RI == 0);
		data1 = SBUF;
		P1 = data1;
		RI = 0;
	}
}