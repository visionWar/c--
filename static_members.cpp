#include<iostream>
using namespace std;
class employe{
    int id;
    static int count;
    public:
     void getid(void){cout<<"enter the id of employe\n"<<++count;
        cin>> id;

     }
     void disid(void){
        cout<<"the id is \n"<<id;
     }
     static void countprint(void){
          cout<<count<<endl;
          //cout<<id;  it will throw error as it is not a static variable .
   }
};
int employe::count;// bye default value will be 0
int main(){
    
    employe a;
    employe b;
    employe c;
   a.getid();
   a.disid();
   a.getid();
   a.disid();
   a.getid();
   a.disid();
 employe ::countprint();// way to call a static function member ;
}