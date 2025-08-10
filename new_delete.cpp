#include<iostream>
using namespace std;
int main(){
    // new keyword
    int n;cin>>n;
    char *ptr= new char[n];
    for (int i = 0; i < n; i++)
    {
        cin>>ptr[i];
        
    }
    
    for (int i = 0; i < n; i++)
    {
        cout<<ptr[i];

    }
    
    int *p= new int (90);
    cout<<*p;
    
  delete p;
    
return 0;
}