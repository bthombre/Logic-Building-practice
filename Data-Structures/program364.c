#include<stdio.h>
#include<stdlib.h>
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
    struct Node *newn = NULL;

    newn = (struct Node *)malloc(sizeof(struct Node));
    newn -> data = 11;
    newn -> next = NULL;

    printf("%d\n",newn->data);
    
    return 0;
}