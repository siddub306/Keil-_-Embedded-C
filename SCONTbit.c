#include <reg51.h>
void main()
{
	unsigned char Str[] = "siddharth";
	unsigned int i;
	TMOD = 0x20;
	TH1 = 232;
	SCON = 0x50;
	TR1 = 1;
	
	while(1)
	{
		for(i=0 ; i<=9; i++)
		{
			SBUF = Str[i];
			while(TI == 0);
			TI = 0;
		}
		
	}
}