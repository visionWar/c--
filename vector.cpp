#include<iostream>

#include<vector>// vector is same like array but in vector we can modify ,resize & do various modification 
using namespace std;
template<typename t>
void display(vector<t> vect){
 for(int i=0;i<vect.size();i++){
    cout<< vect[i]<<" ";
 }
}
int main(){
     vector<int> vect1;
     int size, element ;
     cout<< "enter the ssize ";
     cin>>size;
     for(int i=0;i<size;i++){
        cout<<"enter the element ";
        cin>>element;
        vect1.push_back(element);// unserting element one by one in an vector
     }
    vect1.pop_back();// this finction  removes the last element of vector;
     vector<int> :: iterator i= vect1.begin();// this how create an iterator for  vector also assigning it th first element of vector using begin function.
    vect1.insert(i,2,69);//herer we are inserting elemnt at certain index using iterator and 2 means copy of new element 
    display(vect1);
   cout<<vect1.at(1);// guves element at particular index
   vector<int> vec2(4);// vector with size 4
   vector<int> vec3(vec2);// creating vec3 using vec2
   vector<int> vec4(4,2);// creating vec4 of size 4 with 2s
   display(vec4);

    

return 0;
}
/*
Member functions
(constructor)	-->Construct vector (public member function)
(destructor)	->Vector destructor (public member function)
operator=	->Assign content (public member function)

Iterators:
begin	->Return iterator to beginning (public member function)
end->	Return iterator to end (public member function)
rbegin->	Return reverse iterator to reverse beginning (public member function)
rend->	Return reverse iterator to reverse end (public member function)
cbegin->	Return const_iterator to beginning (public member function)
cend->	Return const_iterator to end (public member function)
crbegin	->Return const_reverse_iterator to reverse beginning (public member function)
crend->	Return const_reverse_iterator to reverse end (public member function)

Capacity:
size->	Return size (public member function)
max_size->	Return maximum size (public member function)
resize->	Change size (public member function)
capacity->	Return size of allocated storage capacity (public member function)
empty->	Test whether vector is empty (public member function)
reserve->	Request a change in capacity (public member function)
shrink_to_fit->	Shrink to fit (public member function)

Element access:
operator[]	->Access element (public member function)
at	->Access element (public member function)
front->	Access first element (public member function)
back->	Access last element (public member function)
data->	Access data (public member function)

Modifiers:
assign	->Assign vector content (public member function)
push_back->	Add element at the end (public member function)
pop_back->	Delete last element (public member function)
insert	->Insert elements (public member function)
erase->	Erase elements (public member function)
swap->	Swap content (public member function)
clear->	Clear content (public member function)
emplace	->Construct and insert element (public member function)
emplace_back->	Construct and insert element at the end (public member function)

Allocator:
get_allocator->	Get allocator (public member function)

Non-member function overloads
relational operators->	Relational operators for vector (function template)
swap	->Exchange contents of vectors (function template)

Template specializations
vector<bool> ->	Vector of bool (class template specialization)*/