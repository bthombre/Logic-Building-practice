#include<stdio.h>
typedef unsigned int UINT;

// position 4 

UINT Off(UINT iNo, UINT iPos)
{
    UINT iMask = 0xfffffff7;
    UINT iResult = 0;

    if (iPos < 1 || iPos > 32)
    {
        printf("invalid bit position\n");
        return iNo;
    }

    iMask = iMask << (iPos-1);

    iResult = iNo ^ iMask;

    return iResult;
}
int main()
{
    UINT iValue = 0, iLocation = 0;
    UINT iRet = 0;

    printf("Enter a number: ");
    scanf("%d",&iValue);

    printf("Enter the bit position: ");
    scanf("%d",&iLocation);

    iRet = ToggleBit(iValue, iLocation);

    printf("updated number : %d\n",iRet);
    return 0;
}