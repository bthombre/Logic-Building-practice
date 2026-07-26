#include<stdio.h>

void strRevX(char *str)
{
    char *start = NULL;
    char *end = NULL;
    
    char temp ;
    start = str;

  while(*str != '\0')
  {
    str++;
  }

  str--;
  end = str;
  
  while (start <= end)
  {
   temp = *start;
   *start = *end;
   *end = temp;

   start++;
   end--;
  }
  
}
int main()
{
    char Arr[50] = {'\0'};

    printf("Enter String: \n");
    scanf("%[^'\n']s",Arr);

    strRevX(Arr);

    printf("Updated string is: %s\n",Arr);
    return 0;
}