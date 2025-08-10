#include<iostream>
using namespace std;
 class complex{
    int a;
    float b;
    public :
    complex(){}
    complex(int n1,int n2):a(n1),b(n2)
    {
       
    }
    complex(int n1,double n2):a(n1),b(n2)
    {
       
    }
    void printnumbers (){
        cout<<a<<"+i"<<b<<endl;
    }
    complex( complex &obj){
        cout<<" copy constructor invoked\n";
        a=obj.a;
        b=obj.b;
    }
    ~complex(){
        cout<<"the destructor is invoked"<<endl;// destructor doest return and contain any arguments and is called only once in a class;
    }
 };
  int main(){
    complex o1,o2;
    int n1,n2;
    cout<< " enter the tow numbers you want to  enter";
    cin>>n1>>n2;
    o1= complex(n1,n2);
    o2= complex(n1,2.3);
    o1.printnumbers();
    o2.printnumbers(); return 0;
    complex o3(o1);
    o3.printnumbers();
  }
  
  