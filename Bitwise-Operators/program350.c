#include<stdio.h>
typedef unsigned int UINT;

UINT ToggleBits(UINT iNo, UINT ipos1, UINT ipos2)
{
    UINT iMask1 = 0x1, iMask2 = 0x1, iMask = 0;
    UINT iResult = 0;

    iMask1 = iMask1 << (ipos1-1);
    iMask2 = iMask2 << (ipos2-1);

    iMask = iMask1 | iMask2;
    iResult = iNo ^ iMask;

    return iResult;
}
int main()
{ 
    UINT iValue = 0, iLocation1 = 0, iLocation2 = 0, iRet = 0;

    printf("Enter number:\n");
    scanf("%d",&iValue);

    printf("Enter first bit position: \n");
    scanf("%d",&iLocation1);

    printf("Enter second bit position: \n");
    scanf("%d",&iLocation2);

    iRet = ToggleBits(iValue,iLocation1,iLocation2);

    printf("Updated number: %d",iRet);

    return 0;
}