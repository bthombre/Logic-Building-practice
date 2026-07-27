#include<stdio.h>
typedef unsigned int UINT;

int main()
{
    UINT iNo = 0;
    UINT iMask = 0X00010000;
    UINT iAns = 0;

    printf("Enter number: \n");
    scanf("%d",&iNo);

    iAns = iNo & iMask;
    if (iAns == iMask)
    {
        printf("17th bit is on");
    }
    else
    {
        printf("17th bit is off");
    }
    
    return 0;
}