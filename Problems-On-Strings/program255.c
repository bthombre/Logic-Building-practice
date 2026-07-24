#include<stdio.h>

int CountSmallChar(const char *str)
{
    int iCount = 0;
    while (*str != '\0')
    {
        if(*str >= 'a'  && *str < 'z')
        {
            iCount++;
        }
         str++;
    }
    return iCount;
    
}

int main()
{
    char Arr[50] = {'\0'};
    int iRet = 0;

    printf("Enter string: \n");
    scanf("%[^'\n']s",Arr);

    iRet = CountSmallChar(Arr);

    printf("Frequency of Vowels is : %d\n",iRet);

    return 0;
}