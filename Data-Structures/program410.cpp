#include<iostream>
using namespace std;

#pragma pack(1)
struct node
{
    int data;
    struct node *next;
};

typedef struct node NODE;
typedef struct node* PNODE;

class SinglyLL
{
    private:
    int iCount;
    PNODE first;

    public:
    SinglyLL();

    void Display();

    int Count();
    void InsertFirst(int iNo);

    void InsertLast(int iNo);
   

    void InserAtPos(int iNo, int iPos);
   

    void DeleteFirst();
    

    void DeleteLast();

    void DeleteAtPos(int iPos);

};

 SinglyLL::SinglyLL()
    {
    cout<<"Indide constructor\n";
    this->first = NULL;
    this->iCount = 0;
    }

void SinglyLL::Display()
{
    PNODE temp = NULL;

    temp = this->first;

    while(temp != NULL)
    {
        cout<<temp->data<<"->";
        temp = temp->next;
    }
    cout<<"NULL\n";
}

int SinglyLL::Count()
{
    return this->iCount;
}

void SinglyLL::InsertFirst(int iNo)
{
    PNODE newn = NULL;

    newn = new NODE;

    newn->data = iNo;
    newn->next = NULL;

    if(first == NULL)
    {
        this->first = newn;
    }
    else
    {
        newn->next = this->first;
        this->first = newn;
    }

    this->iCount++; /////  Important
}

void  SinglyLL::InsertLast(int iNo)
{
    
    PNODE newn = NULL;
    PNODE temp = NULL;

    newn = new NODE;

    newn->data = iNo;
    newn->next = NULL;

    if(first == NULL)
    {
        this->first = newn;
    }
    else
    {
        temp = this->first;

        while(temp->next != NULL)
        {
            temp = temp->next;
        }

        temp->next = newn;
    }

    this->iCount++; /////  Important
}


void  SinglyLL::InserAtPos(int iNo, int iPos)
{}


void  SinglyLL::DeleteFirst()
{
    PNODE temp = NULL;

    if(this->first == NULL)
    {
        return;
    }
    else if(this->first->next == NULL)
    {
        delete this->first;
        this->first = NULL;
    }
    else
    {
        temp = this->first;
        this->first = this->first->next;
        
        delete temp;
    }
    this->iCount--;
}

void SinglyLL::DeleteLast()
{
    if(this->first == NULL)
    {
        return;
    }
    else if(this->first->next == NULL)
    {
        delete this->first;
        this->first = NULL;
    }
    else
    {
        PNODE temp = NULL;
        temp = first;

        while(temp->next->next != NULL)
        {
            temp = temp->next;
        }
        delete temp->next;
        temp->next = NULL;
    }
    this->iCount--;
}

void  SinglyLL::DeleteAtPos(int iPos)
{}


int main()
{
    SinglyLL sobj;
    int iRet = 0;

    sobj.InsertFirst(51);
    sobj.InsertFirst(21);
    sobj.InsertFirst(11);
   
    sobj.Display();

    iRet = sobj.Count();
    cout<<"Number of elements are: "<<iRet<<endl;

    sobj.InsertLast(101);
    sobj.InsertLast(111);
    sobj.InsertLast(121);

    sobj.Display();
    iRet = sobj.Count();
    cout<<"Number of elements are: "<<iRet<<endl;
    
    sobj.DeleteFirst();
    
    sobj.Display();
    iRet = sobj.Count();
    cout<<"Number of elements are: "<<iRet<<endl;

    sobj.DeleteLast();
    
    sobj.Display();
    iRet = sobj.Count();
    cout<<"Number of elements are: "<<iRet<<endl;
    return 0;
}