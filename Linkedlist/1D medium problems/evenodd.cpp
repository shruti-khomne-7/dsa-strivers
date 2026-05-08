#include<bits/stdc++.h>
using namespace std;
class Node{

    public:
int data;
Node* next;

Node(int data1,Node* next1){
data=data1;
next=next1;
}
Node(int data1){
    data=data1;
    next=nullptr;
}};
class Solution{
    public:
Node* evenodd(Node* head){
    Node*temp=head;
    Node* ohead=new Node(-1,nullptr);
    Node* oprev=ohead;
  
    Node* ehead=new Node(-1,nullptr);
      Node* etemp=ehead;
    Node* eprev=ehead;
    while(temp!=nullptr){
        if(temp->data%2==0){
            Node* etemp=new Node(temp->data);
            eprev->next=etemp;
            eprev=etemp;
        }
        else{
            Node* otemp=new Node(temp->data);
            oprev->next=otemp;
            oprev=otemp;
        }
        temp=temp->next;
    }
    eprev->next=ohead->next;
   
    
    Node* newhead=ehead->next;
     delete ohead;
    delete ehead;
return newhead;
}
void display(Node* head){
        Node* temp=head;
        while(temp!=nullptr){
            cout<<temp->data<<" ";
            temp=temp->next;
        }

    }

};

int main(){
vector<int> arr={1,2,3,5,6,7,8};
Node* head=new Node(arr[0]);
Node* temp=head;

for(int i=1;i<arr.size();i++){
temp->next=new Node(arr[i]);
temp=temp->next;
}
Solution sol;
head=sol.evenodd(head);
sol.display(head);
}