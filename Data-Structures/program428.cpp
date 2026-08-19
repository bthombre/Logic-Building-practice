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

class SinglyCL
{
    private:
       PNODE first;
       PNODE last;
       int iCount;

    public:
       SinglyCL();
};

SinglyCL::SinglyCL()
{
    this->first = NULL;
    this->last = NULL;
    this->iCount = 0;
    cout<<"inside Constructor\n";
}

int main()
{
    SinglyCL sobj;
    return 0;
}