#include<iostream>
using namespace std;

   class bank
         {
              public:
                       string name;
                       double account_id;
                       int account_no;
                       string branch;
                       };
                       
          int main()
             {
                 bank b1;
                        b1.name = "yash snajay patil";
                        b1.account_no = 6055;
                        b1.account_id = 5868633;
                        b1.branch = "chakan";
                        
                        cout << b1.name << endl;
                        cout << b1.account_no << endl;
                        cout <<b1.branch << endl;
                
                return 0;
                         }
                         
                         
