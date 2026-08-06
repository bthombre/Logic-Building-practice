#include<stdio.h>
typedef unsigned int UINT;

// position 23
int main()
{
    UINT iMask = 0xffbfffff;
    UINT iNo = 0;

    printf("Enter a number: ");
    scanf("%d",&iNo);

    iNo = iNo & iMask;

    printf("updated number : %d\n",iNo);
    return 0;
}