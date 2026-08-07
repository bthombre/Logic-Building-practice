#include<stdio.h>
#pragma pack(1)
typedef struct Node NODE;
typedef struct Node * PNODE;

struct Node
{
    int data;
    struct Node *next;
};
int main()
{
    PNODE head = NULL;
    PNODE temp = NULL;
    int icount = 0;
    NODE obj1, obj2, obj3;

    head = &obj1;
    obj1.data = 11;
    obj1.next = &obj2;

    obj2.data = 21;
    obj2.next = &obj3;

    obj3.data = 51;
    obj3.next = NULL;

    temp = head;    // 100
    while(temp != NULL)
    {
        icount++;
        temp = temp->next;
    }
    printf("number of nodes are: %d",icount);
   return 0;
}