#include<iostream>
using namespace std;

int main()
{
    int n;
    cout<<"enter the numbr for multilication = ";
    cin>>n;
    
    for(int i = 1;  i <= 10; i++)
    {
        int sum = n * i;

        cout<< sum<<endl;

    }
    return 0;
}