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

    printf("%d\n",sizeof(obj)); // 12
    // 4(int) + 8(Pointer)
    
    return 0;
}