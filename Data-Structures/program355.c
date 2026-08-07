#include<stdio.h>
#pragma pack(1)

struct Node
{
    int data;
    struct Node *next;
};
int main()
{
    struct Node obj1, obj2;

    obj1.data = 11;
    obj1.next = &obj2;

    obj2.data = 21;
    obj2.next = NULL;

    printf("%u\n",&obj1);
    printf("%u\n",&obj2);
    printf("%u\n",&obj1.next);
    printf("%u\n",&obj2.next);
    printf("%u\n",&obj1.next->data);

    
    return 0;
}