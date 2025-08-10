#include<iostream>
using namespace std;
 int main(){
    // new keyword
     int *ptr= new int[4];
     for(int i=0;i<4;i++){
        cin>>ptr[i];
     }
     for(int i=0;i<4;i++){
        cout<<ptr[i];
     }
     delete[] ptr;
     return 0;
 }