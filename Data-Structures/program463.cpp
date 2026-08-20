#include<iostream>
using namespace std;

#pragma pack(1)
struct node
{
    int data;
    struct node *next;
};

#pragma pack(1)
class Stack
{
    private:
        int iCount;
        struct node *first;

    public:
        Stack();
        void Push(int iNo);     // InsertFirst
        int Pop();      // DeleteFirst
        void Peep();    //DeleteFirst
        void Display();
        int Count();
};


    Stack :: Stack()
    {
        this->first = NULL;
        this->iCount = 0;   
    }
    void Stack ::  Push(int iNo)
    {
        struct node *newn = NULL;

        newn =  new struct node();

        newn->data = iNo;
        newn->next = NULL;

        if(this->first == NULL)
        {
            this->first = newn;
        }
        else
        {
            newn->next = first;
            first = newn;
        }
        
        iCount++;
    }
    int Stack ::  Pop()
    {
        return 0;
    }
    void Stack ::  Peep()    
    {}
    void Stack :: Display()
    {}
    int Stack ::  Count()
    {
        return iCount;
    }

#pragma pack(1)
int main()
{
    Stack sobj;
    int iRet = 0;

    sobj.Push(11);
    sobj.Push(21);
    sobj.Push(51);
    sobj.Push(101);

    iRet = sobj.Count();
    cout<<"Elements of the stack are: "<<iRet<<"\n";
    return 0;
}