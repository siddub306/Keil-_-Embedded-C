#include <reg51.h>
void main()
{
    char mynum[] = {-4, -3, -2, -1, 0, 1, 2, 3, 4};
    unsigned char z;
    for (z = 0; z < 9; z++){
        P1 = mynum[z];
    }
}