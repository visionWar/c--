#include<iostream>
#include<fstream>
#include<string.h>
using namespace std;
int main(){
    ofstream out;
    out.open("sample.txt");// .open() is pre defined function in fstreambase
    string name;
    getline(cin,name);
    out<<name;
    out.close();
    ifstream in;
    in.open("sample.txt");
    string content;
    while(in.eof()==0){// eof()is also a pre defined function meaning end of file ;
     getline(in,content);
     cout<<content<<endl; } // it will print all the content of files 
 in.close();
 return 0;

}