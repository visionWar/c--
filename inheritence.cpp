#include<iostream>
using namespace std;
 class employe{
    
    public:
    int id;
    employe(){}
    employe(double a){
        id=a;
    }
   
 };
  class manager:public employe{// public is access specifier it by default  is always private 
     public:             // here private specifer makes all public members of base as private members for derived class
     int salary;        // and by specifing public it means that all members of base class are public for derived class
      manager(int b){    // private members of base class can't be inherited by dervied class;
        id=b;           // as we know that private members are not inherited by derive class but we can access it using methods if those methods are accessing the private member of base classs;
        salary=200;
        }
    void getid(){
        cout<<id<<endl<<salary;
    }

  };
  int main(){
    employe e1(2);
    manager m1(3);

    m1.getid();
  }
