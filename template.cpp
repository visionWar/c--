/*
templates ->>>>>>(also known as parameterized classes)
- templates is a representaion of many classes
like   for object classes are templates& for classes templates are templates.
- for classes and foor ooutside classes we have to declare template differently  
- therer can me multiple parameterised templates
 syntax-
        template <class/typename  t>/ template <class/typename t1,t1,.....>           <------- multiple parameterised
        class vector{
            t1 * a;
            t2 *b
            public:
             vector(t1*a ,t2*b){
                code//
             }
        };
        int main(){
            vector <int,char> vectint(a,b);        
            vector <float> vectfloat(a,b);
            vector <char>  vectchar(a,b);
        }

----------------------------------------------------------------------------------------
 
 template with defalut parameters
_________________________________
template<class t1=int ,class t2=char,class t3=float>
class abc{
    public:
    t1 a;
    t2 b;
    t3 c;
    abc(t1 a,t2 b, t3 c){
        this->a= a
        this->b=b;
        this->c=c;
         cout<<a<<endl<<b<<endl<<c;
    }
    int main(){
    abc <> ab(1,'a',1.6)  --------------> now here is no need to give parameter to template as we have defalut parameters
    abc <float,int,char> ac(1.6,1,"a")---------------> now here if we have deafult parameters but also we give parameters to template then it will set datatyoe acoording to new parameter given but iw won't override it
    }
};
_______________________________________________________________________________________________

we can also use template separately for function methods ex;
class abhi{
    public:
   int a;
    void display();
};
template<class t>
 void abhi<t>:: display(){
    t b;
    cout<< a+b;
 }
 void boom(int a){
 cout<< a<<endl;
 }                        --------------------> here we have oveloaded the function using tamplate now if in main function boom() is called 
void boom(t a){                              using int parameter the boom function with int parameter will be invoked as it has more priority
    ciut<< a<<endl;                          than boom() with template prameter but if any other boom() is called with other data type than boom()
                                             with twmplate parameter will be invoked.
  }
*/
#include<iostream>
using namespace std;
template<typename t>
class vector{
public:
   t*arr;
   int size;
   vector(int size){
    this->size=size;
       arr= new t[size];
}
    t dotproduct(vector &v){
    t d=0;
    for (int i = 0; i < v. size; i++)
    {
    d+=this->arr[i]*v.arr[i];
    }
    return d;
    }
  
};

int main(){
vector <int> v1(3);
vector <int> v2(3);

  v1.arr[0]=1;
  v1.arr[1]=2;
  v1.arr[2]=3;
  v2.arr[0]=1;
  v2.arr[1]=2;
  v2.arr[2]=3;
 cout<<v1.dotproduct(v2);
return 0;
}