#include<bits/stdc++.h>
using namespace std;
class Node{
    public:
    Node* prev;
    Node* next;
    int data;
Node(int data1,Node* next1,Node* prev1){
    data=data1;
    next=next1;
    prev=prev1;
}};
class Solution{
    public:
Node* insertatstart(Node* head,int k){
    Node* data=new Node(k,nullptr,nullptr);
    if(head==NULL){
        return data;
    }
data->next=head;
head->prev=data;
head=data;
return head;
}

Node* insertatend(Node* head,int k){
     Node* temp=head;
    while(temp->next!=nullptr){
        temp=temp->next;
    }
    Node* newnode=new Node(k,nullptr,temp);
   temp->next=newnode;
return head;
}

Node* indertatkth(Node* head,int k,int n){
 Node* back=head;
 Node* temp=head;

 int cnt=1;
 while(temp!=NULL&&cnt<k-1){
 temp=temp->next;
    cnt++;
 }
 if(temp==NULL){
    cout<<"invalid k";
    return head;
 }
  Node* newNode=new Node(n,temp->next,temp);
 temp->next=newNode;
temp->next->prev=newNode;
return head;
}

void display(Node* head){
     Node* temp=head;
      while(temp!=NULL){
        cout<<temp->data<<" ";
temp=temp->next;
    }
}
};

int main(){
Node* head=new Node(3,nullptr,nullptr);
Node* prev=head;
Node* temp=new Node(3,nullptr,head);
head->next=temp;
 
Solution sol;
head=sol.insertatstart(head,8);
head=sol.insertatend(head,8);
head=sol.indertatkth(head,2,8);
sol.display(head);
}