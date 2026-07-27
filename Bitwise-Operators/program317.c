#include<stdio.h>
typedef unsigned int UINT;

int main()
{
    UINT iNo = 0;
    UINT iMask = 0x1, ipos = 0;
    UINT iAns = 0;

    printf("Enter number: \n");
    scanf("%d",&iNo);
    
    printf("Enter the position: \n");
    scanf("%d",&ipos);

    iMask = iMask << (ipos-1);

    iAns = iNo & iMask;
    if (iAns == iMask)
    {
        printf("bit is on");
    }
    else
    {
        printf("bit is off");
    }
    
    return 0;
}