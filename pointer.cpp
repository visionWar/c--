#include<iostream>
using namespace std;
class pointer{
    int n;
    int p;
    public:
     void setdata(int a,int b){
        n=a;
        p=b;}
     void getdata(){
        cout<<n<<" "<<p;
     }

};



int main(){
pointer *ptr=new pointer[2];
int a,b;
pointer *temp=ptr;
for(int i=0;i<2;i++){
    cin>>a>>b;
    ptr[i].setdata(a,b);
    cout<<"enter the data"<<endl;
     
}
for(int i=0;i<2;i++){
    
    temp++->getdata();}
    cout<<endl;
return 0;
}
