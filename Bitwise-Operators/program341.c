#include<stdio.h>
typedef unsigned int UINT;

// position 23
int main()
{
    UINT iMask = 0xffffffff;
    UINT iNo = 0;

    printf("Before : %x\n",iMask);

    iMask = ~iMask;

    printf("Before : %x\n",iMask);
    return 0;
}