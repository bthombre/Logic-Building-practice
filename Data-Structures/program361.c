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
    NODE obj1, obj2, obj3;

    head = &obj1;
    obj1.data = 11;
    obj1.next = &obj2;

    obj2.data = 21;
    obj2.next = &obj3;

    obj3.data = 51;
    obj3.next = NULL;

    temp = head;    // 100
    // Sequence
    printf("%d->",temp->data);  // 11

    temp = temp->next;  // 200
    printf("%d->",temp->data);  // 21

    temp = temp->next;  // 300
    printf("%d->",temp->data);  // 51
    
    temp = temp->next;  // NULL
   return 0;
}