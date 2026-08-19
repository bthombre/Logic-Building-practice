#include<stdio.h>
#include<stdlib.h>

#pragma pack(1);

struct node 
{
    int data;
    struct node *next;
    struct node *prev;
};

typedef struct node NODE;
typedef struct node* PNODE;
typedef struct node** PPNODE;

void Display(PNODE first, PNODE last)
{}


int Count(PNODE first, PNODE last)
{}

void InsertFirst(PPNODE first,PPNODE last, int iNo)
{}

void InsertLast(PPNODE first,PPNODE last, int iNo)
{}

void InsertAtkPos(PPNODE first,PPNODE last, int iNo,int iPos)
{}

void DeleteFirst(PPNODE first, PPNODE last)
{}


void DeleteLast(PPNODE first, PPNODE last)
{}

void DeleteAtPos(PPNODE first, PPNODE last,int iPos)
{}

int main()
{
    return 0;
}