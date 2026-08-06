#include<stdio.h>
typedef unsigned int UINT;

int main()
{
    UINT iMask = 0x1;
    UINT iNo = 0;
    UINT ipos = 0;

    printf("Enter a number: ");
    scanf("%d",&iNo);

    printf("Enter the bit position: ");
    scanf("%d",&ipos);
     
    iMask = iMask << (ipos-1);

    iNo = iNo ^ iMask;

    printf("updated number : %d\n",iNo);
    return 0;
}