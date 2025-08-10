#include<iostream>
using namespace std;
class complex{
 int a,b;
public:
    void setNum(int v1,int v2){
        a=v1;
        b=v2; 

    }
    void get(complex c1,complex c2){
        a=c1.a+c2.a;
        b=c1.b+c2.b;
    }
    void print(){
        cout<<a<<"+"<<b<<"i"<<endl;
    }

};
int main(){
    complex c1,c2,c3;
    c1.setNum(1,2);
    c2.setNum(3,4);
    c3.get(c1,c2);
    c1.print();
    c2.print();
    c3.print();
}
