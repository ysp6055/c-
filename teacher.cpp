#include<iostream>
#include<string>
using namespace std;

  class teacher
            {
               private:
                        float salary;
                 public:
                         teacher()
                         {
                           department = "computer science";
                         }
                         string name;
                         string department;
                         string subject;
                   void setsalary(float s)
                   { 
                     salary = s;
                        }
                       float getsalary()
                       {
                           return salary;
                           }              
              };
         
         int main()
          {
              teacher t1;
              teacher t2;
              t1.name = "YSP";
              t1.subject = "c++";
              t1.setsalary (25000);
              
              cout << t1.name <<endl;
              cout << t1.getsalary() <<endl;
              cout << t1.department <<endl;
           return 0;
                 }
