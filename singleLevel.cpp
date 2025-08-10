
/*                                public derived        private derived        protected derived
        public members               public              private                protected
        private members           not inherited          not inherited         not inherited 
        protected members          protected             private               protected
        
  *protected access specifier allows derived class to inherit memebrs that you want as private 
  in your base class  it's just like private meaning it makes members as private but allows them to inherited in inheritence of class;
*/


#include<iostream>

using namespace std;
class base{
   int data0;
   protected:
    int data1;
    public :
    int data2;
   
    void setdata(){
       data0=90;
       data2=20;
}
   int getdata(){
    return data0;
   }
   
};
 class derived: public base{
  int data3;
  public:
  void process(){
     data3=data2*getdata();
     data1=20;
  }
  void display(){
     cout<<"data 0 is"<<getdata()<<endl;
     cout<<"data 1 is"<< data1<<endl;
     cout<<"data 2 is"<< data2<<endl;
     cout<<"data 3 is"<< data3<<endl;
  }
 };
 int main(){
    derived der;
    der.setdata();
    der.process();
    der.data2=3;
    der.display();
    return 0;
 }