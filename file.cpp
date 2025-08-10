#include<iostream>
#include<fstream>
#include<string.h>
using namespace std;

// classes for wroking with file in c++
// 1- fstreambase
// 2-ifstream - used to read the file -derived from 1
// 3-ofstrream-used to write the file -derived from 1

// in order to wrok with files we have to open it and there are two primilary ways-
// 1-using constructors
// 2-using functions 
int main(){
string st=" hello abhinav";
string st2;
// opening files using constructor and writing it
ofstream out("sample.txt"); // write operation 
 out<<st;
 // opening files using constructor and reading it
ifstream in("sample2.txt"); // read operation 
 // in>>st2; this does not take spaces so we use getline()
 getline(in,st2);
cout<<st2;
return 0;
}