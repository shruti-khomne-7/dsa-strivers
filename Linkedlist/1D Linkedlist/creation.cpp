#include<bits/stdc++.h>
using namespace std;

class Node{
public:
    int data;
    Node* next;
  
Node(int data1,Node*next1){
    data=data1;
    next=next1;
}
Node(int data1){
    data=data1;
    next=NULL;
}

};

int main(){
    Node* A = new Node(5);
     Node* C =new Node(7,nullptr);
    Node* B = new Node(6,C);
   
    
    Node* head=A;
    Node* temp=head;
    
    A->next=B;


    while(temp!=NULL){



    cout<<temp->data<<" ";
    temp=temp->next;
    }
}
