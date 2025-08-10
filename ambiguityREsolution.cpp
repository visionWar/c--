/*
what is ambiguity ?
 this problem mainly occurs in multiple inheritence ,when there ae two or more base class and are derived by a derived class
 and if there are methods of same name in two or more base classes then this problem occurs .

------->>>>>>> 
* if there is a function member of same name in base and derived class,then the function member of drived class will override 
the function member of base class .
*/


#include<iostream>
using namespace std;
 class base1{
    public:
      void hello(){
           cout<< "hello baby"<<endl;
      }
       
 };
 class base2{
      public :
      void hello(){
         cout<<"bonjour baby"<<endl;
      }
 };
  class derive:public base1 ,public base2{
    public:
    void hello(){
       base1:: hello();   // this how we resolve ambiguity now if we call hello() function throug object of derived class
//then the functon of the base class we want to perform will work .
    }
  };
  int main(){
 base1 ob1;
 base2 ob2;
 derive d;
 ob1.hello();
 ob2.hello();
 d.hello();
 return 0;
  }
  