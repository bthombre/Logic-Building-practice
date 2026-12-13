#include<iostream>
using namespace std;

template<class T>

T Display(T Arr[], int Size)
{
    int i = 0;
    for(i = 0; i < Size; i++)
    {
      cout<<Arr[i]<<"\n";
    }
}

template <class T>

T Summation(T Arr[],int Size)
{
  T Sum = 0;
  int i = 0;
  for(i = 0; i < Size; i++)
  {
    Sum = Sum + Arr[i];
  }

  return Sum;
}
int main()
{
  double Brr[] = {10.2,20.2,30.2,40.2,50.2};
  int Crr[] = {10,20,30,40,50};

  Display(Brr,5);
  Display(Crr,5);

 cout<<Summation(Brr,5)<<"\n";
 cout<<Summation(Crr,5)<<"\n";
  return 0;
}