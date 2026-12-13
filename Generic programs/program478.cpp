#include<iostream>
using namespace std;
template<class T>

T Maximum(T No1,T No2)
{
    T Ans;
   if(No1 > No2)
   {
        Ans = No1;
   }
   else
   {
        Ans = No2;
   }

   return Ans;
}

int main()
{
    cout<<Maximum(21,11)<<endl;
    cout<<Maximum(21.5f,11.5f)<<endl;
    cout<<Maximum(21.5,11.5)<<endl;
    return 0;
}