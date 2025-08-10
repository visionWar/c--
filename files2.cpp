 // reading and writing files in same program 
#include<iostream>
#include<fstream>
#include<string.h>
using namespace std;
int main(){
    //connecting our program to file or opening the file.
    ofstream out("sample.txt");
    string name;
    getline(cin,name);
    out<<name;
    out.close(); // disconnecting file know we can't write the file 
     ifstream in("sample.txt");
     string content;
     getline(in,content);
     cout<< content;
     in.close();// closing the file

return 0;
}