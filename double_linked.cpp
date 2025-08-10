#include<iostream>
using namespace std;
class node{
    public:
    node*pre;
    int data;
    node*next;
};
 node* create_node(int data){
     node*newnode=new node();
    newnode->data=data;
    newnode->pre=nullptr;    
    newnode->next=nullptr; 
    return newnode;   
 }
 void traverse(node *head){
    node*temp=head;
    cout<<"your data is:"<<endl;
    while(temp!=nullptr){
        cout<<temp->data<<endl;
        temp=temp->next;
    }
    
 }

int main(){
 int data;int n;
 cout<<"enter number of nodes"<<endl;
 cin>>n ;
 cout<<"enter the data for new node: ";
 cin>>data;
 node * head=create_node(data);

 if(n<1){
    exit(0);
 }
 node*temp=head;

 for(int i=0;i<n-1;i++){
    cout<<"enter the data for new node: ";cin>>data;
    
    temp->next=create_node(data);
    temp->next->pre=temp;
    temp = temp->next;
    
 }
traverse(head);

return 0;
}