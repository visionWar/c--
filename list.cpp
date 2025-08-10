#include<iostream>
#include<list>
using namespace std;
void display(list<int> &list1){int i=0;
list<int> :: iterator it;
    for(it= list1.begin();it!=list1.end();it++){
        cout<<*it<<" ";++i;
    }
    cout<<endl<<i;
}
int main(){
    int size,element ;cin>>size;
    list<int> list1(size);int i;
    list<int>:: iterator it;
    for( it=list1.begin();it!=list1.end();it++){
        cout<<"enter the element ";
    //   cin>>element;
    //    list1.push_front(element);//it's giving symnatics error
    cin>>*it;
 }
 
    //list1.sort();
    list1.reverse();
    display(list1);


return 0;
}
/*Member types
Member type	Definition
value_type	T
allocator_type	Allocator
size_type	Unsigned integer type (usually std::size_t)
difference_type	Signed integer type (usually std::ptrdiff_t)
reference	value_type&
const_reference	const value_type&
pointer	
Allocator::pointer	(until C++11)
std::allocator_traits<Allocator>::pointer	(since C++11)
const_pointer	
Allocator::const_pointer	(until C++11)
std::allocator_traits<Allocator>::const_pointer	(since C++11)
iterator	LegacyBidirectionalIterator to value_type
const_iterator	LegacyBidirectionalIterator to const value_type
reverse_iterator	std::reverse_iterator<iterator>
const_reverse_iterator	std::reverse_iterator<const_iterator>
Member functions
(constructor)
 
constructs the list
(public member function)
(destructor)
 
destructs the list
(public member function)
operator=
 
assigns values to the container
(public member function)
assign
 
assigns values to the container
(public member function)
assign_range
  
(C++23)
 
assigns a range of values to the container
(public member function)
get_allocator
 
returns the associated allocator
(public member function)
Element access
front
 
access the first element
(public member function)
back
 
access the last element
(public member function)
Iterators
begin
cbegin
  
(C++11)
 
returns an iterator to the beginning
(public member function)
end
cend
  
(C++11)
 
returns an iterator to the end
(public member function)
rbegin
crbegin
  
(C++11)
 
returns a reverse iterator to the beginning
(public member function)
rend
crend
  
(C++11)
 
returns a reverse iterator to the end
(public member function)
Capacity
empty
 
checks whether the container is empty
(public member function)
size
 
returns the number of elements
(public member function)
max_size
 
returns the maximum possible number of elements
(public member function)
Modifiers
clear
 
clears the contents
(public member function)
insert
 
inserts elements
(public member function)
insert_range
  
(C++23)
 
inserts a range of elements
(public member function)
emplace
  
(C++11)
 
constructs element in-place
(public member function)
erase
 
erases elements
(public member function)
push_back
 
adds an element to the end
(public member function)
emplace_back
  
(C++11)
 
constructs an element in-place at the end
(public member function)
append_range
  
(C++23)
 
adds a range of elements to the end
(public member function)
pop_back
 
removes the last element
(public member function)
push_front
 
inserts an element to the beginning
(public member function)
emplace_front
  
(C++11)
 
constructs an element in-place at the beginning
(public member function)
prepend_range
  
(C++23)
 
adds a range of elements to the beginning
(public member function)
pop_front
 
removes the first element
(public member function)
resize
 
changes the number of elements stored
(public member function)
swap
 
swaps the contents
(public member function)
Operations
merge
 
merges two sorted lists
(public member function)
splice
 
moves elements from another list
(public member function)
remove
remove_if
 
removes elements satisfying specific criteria
(public member function)
reverse
 
reverses the order of the elements
(public member function)
unique
 
removes consecutive duplicate elements
(public member function)
sort
 
sorts the elements
(public member function)*/