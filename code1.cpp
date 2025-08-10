#include<iostream>
using namespace std;

 class binary{
    
   string n;// by defalult data memebrs are private :
   public:
     void read(void);
     void check(void);
 };
void binary:: read(void){
    cout<<"enter the number "<<endl;
    cin>>n;
}
void binary:: check(void){
     for(int i=0;i<n.length();i++){
        if(n.at(i)!='0'&&n.at(i)!='1'){
            cout<<"not a binary number ";
            }
            else{
                cout<<"binary number detected"<<endl;\
                exit(0);
            }
     }
}

int main(){
    binary b;
    b.read();
    b.check();

}