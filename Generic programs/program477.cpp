#include<iostream>
using namespace std;

float Maximum(float No1,float No2)
{
    int Ans;
   (No1 > No2) ?  Ans = No1 : Ans = No2;
   return Ans;
}

int main()
{
    cout<<Maximum(21.5f,11.5f)<<endl;
    return 0;
}