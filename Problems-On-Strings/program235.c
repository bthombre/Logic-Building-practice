#include<stdio.h>
#include<string.h>

int main()
{
    char str[] = "Jay Ganesh";

    printf("Length of string is: %d\n",strlen(str));

    int iRet = sizeof(str);

    printf("size of string is: %d\n",iRet);
    return 0;
}