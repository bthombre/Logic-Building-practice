#include<stdio.h>
typedef unsigned int UINT;

// position 23
int main()
{
    UINT iMask = 0xffffffbf;
    UINT iNo = 0;

    printf("Before : %x\n",iMask);

    iMask = ~iMask;

    printf("After : %x\n",iMask);
    return 0;
}