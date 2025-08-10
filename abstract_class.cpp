/*
abstract class-
     -> it is class in which there is  atleast one pure virtual function; 
     -> abstract is made only so that it can be derived, also abstract class can not have its own objects. 
*/
#include<iostream>
#include <ctype.h>
#include<string.h>
using namespace std;
class human{
   protected:
      string sex;
      string name;
      float height;
      public:
       virtual void getdata ( )=0;// do nothing function / pure virtual function
       virtual void display( )=0;// pure virtual functoion must be override in derived class else it will give error;
};
 class  boy: public human{
    public:
       void getdata( ){
             cout<< "enter the sex of human"<<endl;
             getline(cin,this->sex);
             cout<<"enter the name of boy "<<endl;
             getline(cin,this->name);
             cout<<"enter the height of boy"<<endl;
             cin>>height;
       }
       void display(){
           cout<<"the gender of your human is  boy "<< endl;
           cout<<"the name is "<<name<<endl;
           cout<<"the height is"<< height<<endl;

       }

 };
 class  girl: public human{
    public:
       void getdata( ){
             cout<< "enter the sex of human"<<endl;
             getline(cin,this->sex);
             cout<<"enter the name of boy "<<endl;
             getline(cin,this->name);
             cout<<"enter the height of boy"<<endl;
             cin>>height;
       }
       void display(){
           cout<<"the gender of your human is  girl "<< endl;
           cout<<"the name is "<<name<<endl;
           cout<<"the height is"<< height<<endl;

       }

 };
 void createHuman(human *ptr1,human *ptr2){string key;
    cout<< " do you want to create a human "<<endl;
    getline(cin,key);
     for (auto x:key){      // using range based iteration.
       key= (char)tolower(x);
     }
     if(key=="no"){
  return;
     }
cout<<" if want  to create a boy press 0 or want to create a girl press 1";int n;
cin>>n;
    switch(n){
        case 0 : ptr1->getdata();
        break;
        case 1: ptr2->getdata();
        break;
         
                
    }
       createHuman( ptr1, ptr2); 
 }
int main(){
    human *ptr[2];
    boy b;
    girl g;
    ptr[0]=&b;
    ptr[1]=&g;
     createHuman(ptr[0],ptr[1]);
     ptr[0]->display();
     ptr[1]->display();
return 0;
}