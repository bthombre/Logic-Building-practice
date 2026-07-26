#include<stdio.h>

void strRevX(char *str)
{
    char *start = NULL;
    char *end = NULL;
    
    start = str;

  while(*str != '\0')
  {
    str++;
  }

  str--;
  
  while (start <= str)
  {
    printf("%s\n",str);
    str--;
  }
  
}
int main()
{
    char Arr[50] = {'\0'};

    printf("Enter String: \n");
    scanf("%[^'\n']s",Arr);

    strRevX(Arr);

    return 0;
}