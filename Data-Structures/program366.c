#include<stdio.h>
#pragma pack(1)
typedef struct Node NODE;
typedef struct Node * PNODE;

struct Node
{
    int data;
    struct Node *next;
};

int Count(PNODE first)
{
    int icount = 0;
    while(first != NULL)
    {
        icount++;
        first = first->next;
    }
    return icount;
}
void Display(PNODE first)
{
    while(first != NULL)
    {
        printf("%d\n",first->data);
        first = first->next;
    }
}
int main()
{
    PNODE head = NULL;
    NODE obj1, obj2, obj3;

    head = &obj1;
    obj1.data = 11;
    obj1.next = &obj2;

    obj2.data = 21;
    obj2.next = &obj3;

    obj3.data = 51;
    obj3.next = NULL;

    int iRet = 0;
    Display(head);
    iRet = Count(head); // Count(100);
    printf("number of nodes are: %d",iRet);
   return 0;
}