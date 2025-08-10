#include<iostream>
using namespace std;
class base{
    public:
    int base_var;
    virtual void display(){     // virtual function solves polymorphsm runtime problem 
        cout<<"  1 base variable : "<< base_var;
    }
};
class derived: public base{
    public:
    int derived_var;
    void display(){
       cout<<" 2 base variable : "<<base_var<<endl;
        cout<<" 2 derived variable : "<<derived_var;
    }
};
int main(){
   base *ptr;
   base b;
   derived d;
   ptr=&d;
   ptr->base_var=12;
   d.derived_var=14;
   ptr->display();

return 0;
}