#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node *next;
};

typedef struct node NODE;
typedef struct node* PNODE;
typedef struct node** PPNODE;

void Display(PNODE first)
{
    while(first)
    {
        printf(" |%d| -> ",first->data);
        first = first->next;
    }
    printf("NULL\n");
}

int Count(PNODE first)
{
    int iCount = 0;
    while(first)
    {
        iCount++;
        first = first->next;
    }
    return iCount;
}

void InsertFirst(PPNODE first, int ino)
{
    PNODE newn = NULL;
    newn = (PNODE)malloc(sizeof(NODE));

    newn->data = ino;
    newn->next = NULL;

    if(NULL == *first)  //  LL is empty here
    {
        *first = newn;
    }
    else    /// LL contains atleast one node
    {
        newn ->next = *first;
        *first = newn;
    }

}

void InsertLast(PPNODE first, int ino)
{
    PNODE newn = NULL;
    PNODE temp = NULL;
    newn = (PNODE)malloc(sizeof(NODE));

    newn->data = ino;
    newn->next = NULL;

    if(*first == NULL)  //  LL is empty here
    {
        *first = newn;
    }
    else    /// LL contains atleast one node
    {
        temp = *first;
        while( temp->next != NULL)
        {
            temp = temp->next;
        }
        temp->next = newn;
    }
}

void InsertAtPos(PPNODE first, int ino, int ipos)
{
    int iCount = 0;
    iCount = Count(*first);
    PNODE temp = NULL;
    PNODE newn = NULL;
    int i = 0;

    if((ipos < 1)||(ipos > iCount+1))
    {
        printf("Invalid position\n");
        return;
    }

    if(ipos == 1)
    {
        InsertFirst(first,ino);   
    }
    else if(ipos == iCount+1)
    {
        InsertLast(first, ino);
    }
    else
    {
        newn = (PNODE)malloc(sizeof(NODE));

        newn ->data = ino;
        newn ->next = NULL;

        temp = *first;
        for(i = 1; i < ipos-1; i++)
        {
            temp = temp->next;
        }
        newn->next = temp->next;
        temp->next = newn;
    }
}

void DeleteFirst(PPNODE first)
{
    PNODE temp = NULL;
      if(*first == NULL)  /// LL is Empty
    {
        return;
    }
    else if ((*first)->next == NULL)  // LL contains 1 node
    {
        free(*first);
        *first = NULL;
    }
    else    // LL contains more than 1 node
    {
        temp = *first;
       *first = (*first)->next;
        free(temp);
    }
    
}

void DeleteLast(PPNODE first)
{
    PNODE temp = NULL;
      if(*first == NULL)  /// LL is Empty
    {
        return;
    }
    else if ((*first)->next == NULL)  // LL contains 1 node
    {
        free(*first);
        *first = NULL;
    }
    else    // LL contains more than 1 node
    {
        temp = *first;
        while (temp ->next->next != NULL)
        {
            temp = temp->next;
        }

        free(temp->next);
        temp->next = NULL;
    }
    
}

void DeleteAtPos(PPNODE first, int ipos)
{
    int iCount = 0;
    int i = 0;
    PNODE temp = NULL;
    PNODE target = NULL;

    iCount = Count(*first);

    if((ipos < 1)||(ipos > iCount))
    {
        printf("Invalid position\n");
        return;
    }

    if(ipos == 1)
    {
        DeleteFirst(first);   
    }
    else if(ipos == iCount)
    {
        DeleteLast(first);
    }
    else
    {
        temp = *first;
        
        for(i = 1; i<ipos-1; i++)
        {
            temp = temp->next;
        }

        target = temp->next;
        temp->next = target ->next;
        free(target);
    }
}


int main()
{
    PNODE head = NULL;
    int iRet = 0;

    InsertFirst(&head, 101);
    InsertFirst(&head, 51);
    InsertFirst(&head, 21);
    InsertFirst(&head, 11);
    
    Display(head);
    iRet = Count(head);
    printf("Number of nodes are: %d\n",iRet);

    InsertLast(&head, 111);
    InsertLast(&head, 121);
    
    Display(head);
    iRet = Count(head);
    printf("Number of nodes are: %d\n",iRet);

    DeleteFirst(&head);

    Display(head);
    iRet = Count(head);
    printf("Number of nodes are: %d\n",iRet);

    DeleteLast(&head);
    
    Display(head);
    iRet = Count(head);
    printf("Number of nodes are: %d\n",iRet);

    InsertAtPos(&head,105,3);
    
    Display(head);
    iRet = Count(head);
    printf("Number of nodes are: %d\n",iRet);

    DeleteAtPos(&head, 3);

    Display(head);
    iRet = Count(head);
    printf("Number of nodes are: %d\n",iRet);

    return 0;
}