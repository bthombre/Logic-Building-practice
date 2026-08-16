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
    
}

int SinglyLL::Count()
{
    return this->iCount;
}

void SinglyLL::InsertFirst(int iNo)
{}

void  SinglyLL::InsertLast(int iNo)
{}


void  SinglyLL::InserAtPos(int iNo, int iPos)
{}


void  SinglyLL::DeleteFirst()
{}

void SinglyLL::DeleteLast()
{}

void  SinglyLL::DeleteAtPos(int iPos)
{}


int main()
{
    SinglyLL sobj;

   
    return 0;
}