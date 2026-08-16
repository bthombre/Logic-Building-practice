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
typedef struct node** PPNODE;

class SinglyLL
{
    private:
    int iCount;
    PNODE first;

    SinglyLL()
    {
        cout<<"Indide constructor\n";
        this->first = NULL;
        this->iCount = 0;
    }


};

int main()
{
    SinglyLL sobj;

    cout<<sobj.first<<endl;
    cout<<sobj.iCount;

    sobj.first = NULL;  //  Error
    sobj.iCount = 15;   // drawback

    return 0;
}