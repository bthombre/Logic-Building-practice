#include<stdio.h>
typedef unsigned int UINT;

// position 4
int main()
{
    UINT iMask = 0xfffffff7;
    UINT iNo = 0;

    printf("Enter a number: ");
    scanf("%d",&iNo);

    iNo = iNo & iMask;

    printf("updated number : %d\n",iNo);
    return 0;
}