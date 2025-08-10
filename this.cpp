#include<iostream>
using namespace std;
int n=5;
 class A{
    int a;
    public :
    void setdata(int a){       //this keyword is a pointer which points to the object which is invoked or called ,
        this->a=a;             // it also returns the object which is created;
    }    
    void getdata(){
        cout << "your data is"<<a<<endl;
    }
    A &Setdata(int a){
        this->a=a;
        return *this;// here we are return the object a which was invoked ;
    }
 };
int main(){   
  A a;
  a.setdata(2);
 a. getdata();
 a.Setdata(3).getdata();
 string name;
 getline(cin,name);
cout<<name;
cout<<::n;
return 0;
}