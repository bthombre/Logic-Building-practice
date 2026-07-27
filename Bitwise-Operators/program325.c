#include<stdio.h>
typedef unsigned int UINT;

int main()
{
    UINT iMask = 1;
    UINT iCnt = 0;

   for(iCnt =1 ; iCnt <= 33; iCnt++)
   {
    printf("%d: %d\n",iCnt,iMask);  // 1
    iMask = iMask << 1;
   }
    return 0;
}