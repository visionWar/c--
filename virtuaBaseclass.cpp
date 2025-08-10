/*
                                               class A
                                               a(member)
                                                /\
                                               /  \
                                              /    \
                 (a inherited by class b) class B  class C (a inherited by class c)
                                              \     /
                                               \   /
     (now a will get inherited by d through b)class d (simliarly a will get inherited by d through c)
   
    ->Now in the  above hybrid inheritence  a will get inherited by d two which leds to ambigiuty and duplication ,to
    resolve this problem here we use virtual class .
*/
#include<iostream>
#include<string.h>
using namespace std;
 class student{
    
    
    public:
    string name;
    int rollno;
      student(){
         cout<< "constructor created"<<endl;
      }
      void getname(){
         cout<< "enter name "<<endl;
         getline(cin,name);
      }
      void getrollno(){
        cout<<"enter rollno"<<endl;
        cin>>rollno;
      }
 };
 class test: virtual public student{
    public :
    int math,science,english;
        
        test(){
         cout<<"constructor created 2"<<endl;
        }
        void getMarks(){
           cout<< "enter marks of maths ,science & english"<<endl;
           cin>>math>>science>>english;
        }
 };
 class grade : virtual public student{
public:
         char maths;
         char sci;
         char eng;
          grade(){
             cout<<"constructor created 3"<<endl;
          }
         void  getgrade(){
           cout<<"enter grade for  subjects"<<endl;
           cin>>maths>>sci>>eng;
         }
 };
 class result: public test, virtual public grade{
     public :
        result(){
            getname();
            getrollno();
            getMarks();
            getgrade();
            }
        void display() {
            cout << "name of student is : "<<name<<"\nroll no is: "<<rollno<<"\nmarks and grade of \nmaths :"<< math<<" "<<maths
            <<"\nscience :"<< science<<" "<<sci<<"\nenglish :"<< english<<" "<<eng<<endl;


        }  
 } ;
 int main(){
    result r;
    r.display();
    return 0;
 }
 /* 
 constructor in derived class work in following order:
   base class->derived class
   ex-:
     case1
           class base{
            base(){
               ..........
            }
           }                                      {here first base constructor will get executes and after that derive constructoer will get executed   }
           class derive1:public base{
            derive1(){
               ...............
            }         
           }          
     case2
            class base{
            base(){
               ..........
            }
           }                                      {here first base constructor will get executes and after that derive constructoer will get executed   }
           class derive1:public base{
            derive1(){
               ...............
            }
            class derive2:public base{
            derive2(){
               ...............
            }
            class derive3:public base,derive1,derive 2{
            derive3(){                      \
               ...............               \   
            }                           {here the constructor execution depends on the order written above first
                                            base -derive1-derive2-derive3 }
           }         
     case3
             class base{
            base(){
               ..........
            }
           }                                      {here first base constructor will get executes and after that derive constructoer will get executed   }
           class derive1:public base{
            derive1(){
               ...............
            }
            class derive2:public base{
            derive2(){
               ...............
            }
            class derive3:derive1,virtual derive 2{
            derive3(){                      \
               ...............               \   
            }                           {here the constructor execution depends on the order written above first
                                            base -derive2-derive1-derive3 
                                            her derive 2 get executed before derive 1 because derive2 wass  declared as virtual class an by default the complier gives preference to virtual class}
           }  
 */