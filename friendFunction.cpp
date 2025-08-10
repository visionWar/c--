#include<iostream>
using namespace std;
 class complex{
  int a,b;
  public:
  void setnumbers(int n1, int n2){
   a= n1;
   b=n2;
}
  void printnumber(){
    cout<<a<<"+"<<"i"<<b<<endl;
  }
   friend int calculator:: sumnumbers(complex o1,complex o2);// declaring single fu ction of another class as friend ;
   friend class calculator;// declaring whole class as a friend;
   friend complex sumNumbers( complex o1,complex o2);
 };
  complex sumNumbers(complex o1,complex o2){
    complex o3;
    o3.a= o1.a+o2.a;
    o3.b=o1.b+o2.b;
    return o3;
  }
  class calculator {
    public:
      int  sumnumbers (complex o1,complex o2){
          cout<<o1.a<<o2.b<<endl;
      }
      

  };
  int main(){
     complex o1,o2,o3;
     o1.setnumbers(2,3);
     o1.printnumber();
     o2.setnumbers(4,5);
     o2.printnumber();
     o3=sumNumbers(o1,o2);
     o3.printnumber();

  }
  /*
  1- friend functions are not members of of the class they can only access  the private members of the class;
  2-they cannot dierectly access members of class ,they can only access using objects of class;
  3- they can't be called by objects as there scope does'nt  lies in class;
  ex o1.sumNumbers();
  4-they can be used without the help of the classes objects;
  
  */