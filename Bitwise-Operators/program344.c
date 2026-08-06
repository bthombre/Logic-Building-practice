#include<stdio.h>
typedef unsigned int UINT;

// position 9 and 17
int main()
{ 
    UINT iMask = 0x10100;
    UINT iNo = 0;
    UINT iResult = 0;

    printf("Enter number: \n");
    scanf("%d",&iNo);

    iResult = iNo ^ iMask;

    printf("Updated number : %d",iResult);

    return 0;
}