#include<stdio.h>
typedef unsigned int UINT;

/// position 28
int main()
{
    UINT iMask = 0;
    UINT iNo = 0;

    printf("Enter a number: ");
    scanf("%d",&iNo);
     
    iMask = 0x8000000;

    iNo = iNo ^ iMask;

    printf("updated number : %d\n",iNo);
    return 0;
}