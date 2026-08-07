#include<stdio.h>


struct Node
{
    int data;
    struct Node *next;
};
int main()
{
    struct Node obj;

    printf("%d\n",sizeof(obj)); // 16
    // 4(int) + 4(Padding) + 8(Pointer)
    
    return 0;
}