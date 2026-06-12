#include<iostream>
using namespace std;

int main()
{
    int even , zero , odd ,n;
    cout <<"enter the number = ";
    cin>> n;

    if (n % 2 == 0)
    {
        cout<<"the number is even\n";
    }
       else if (n % 2 != 0)
      {
         cout<< "the number is odd\n";

       }
       else if  (n == 0)
       {
        cout<<"the given number is zero\n ";
       }
       return 0;
}