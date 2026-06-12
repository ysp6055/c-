#include<iostream>
using namespace std;

int main()
  {
    char calc;
    double num1 , num2;

     cout<<"enter the first number = ";
     cin>>num1;

     cout << "enter the operator +, -, * , /   = ";
     cin>>calc;

     cout<< "enter the second number = ";
     cin>>num2;
  
      switch (calc)
     {
        case '+':
        cout<<"calculation is = "<< num1 + num2<<"\n"<<endl;
        break;
        
        case '-':
        cout<< "calculation is = "<< num1 - num2<< "\n"<<endl;
        break;

        case '*':
        cout<< "calculation is = "<< num1 * num2<<"\n"<<endl;
        break;

        case '/':
        if (num1 || num2 != 0)
        {
        cout<< "calculation is = " << num1 / num2<<"\n"<<endl;
        }
         else 
            cout<<"cant calculate \n"<<endl;
        break;
        
        default :
        cout << "inavalid input.....!"<<endl;
        break;
     }
     return 0;
 }
