/*polymorphism
   -it means one name more forms
   -ex. function overloading, and opertor overloading
   - there are two types of polymorphism
                             /  \         
                            /    \            
                           /      \    
                compile time   runtime    


   */

#include<iostream>
using namespace std;
class base{
public:
  int bv;
  void dispaly(){
   cout<<" data is "<< bv<<endl;
  }

};
class derived:public base{
public:
  int dv;
  void dispaly(){
   cout<<" data is "<< dv<<endl;
  }

};

int main(){
 base b;
 base*ptr;
 derived d;
 derived *ptr2;
 ptr=&d;
 ptr->bv=4;
 ptr->dispaly();
 ptr2=&d;
 ptr2->bv=5;
 ptr2->dv=8;
 ptr2->base::dispaly();
 ptr2->dispaly();
return 0;
}