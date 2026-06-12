#include<iostream>
using namespace std;
  
    class student
           {   
               public :
                         string name;
                         string id;
                         string roll_no;
                         long int phone_number;
              };
                         
     int main()
       {
          student s1;
          s1.name = "yash sanjay patil";
          s1.id = "YSP";
          s1.roll_no = "FI4487";
          s1.phone_number = 8390096055;
          cout << s1.phone_number<<endl;
          cout << s1.name << endl;
                return 0;
                 }   
