#include<stdio.h>


int main()
{
    char Arr[50] = {'\0'};

    printf("Enter string: \n");
    scanf("%[^'\n']s",Arr);

    printf("Entered String is: %s",Arr);

    return 0;
}