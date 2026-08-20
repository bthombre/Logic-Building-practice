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
    {}
    Stack :: void Push(int iNo)
    {}
    Stack :: int Pop()
    {
        return 0;
    }
    Stack :: void Peep()    
    {}
    Stack :: void Display()
    {}
    Stack :: int Count()
    {
        return iCount;
    }

#pragma pack(1)
int main()
{

    Stack sobj;

    return 0;
}