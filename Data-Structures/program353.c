#include<stdio.h>
#pragma pack(1)

struct Node
{
    int data;
    struct Node *next;
};
int main()
{
    struct Node obj;

    obj.data = 11;
    obj.next = NULL;

    printf("%d\n",obj.data);
    
    return 0;
}