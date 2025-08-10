#include<iostream>
using namespace std;
class employee{
   int id;
   int salary;
   public:
   void setid(void){
          salary=122;
           cout<<"enter the id :"<<endl;cin>>id;}
   void getid(void){
    cout<< "thre required id is\n"<<id<<"and salary is "<<salary<<endl;
    }
    };
int main (){
    employee ep[4];
    for(int i=0;i<4;i++){
       ep[i].setid();
        }
        for(int i=0;i<4;i++){
       ep[i].getid();
        }
}