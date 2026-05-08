#include<bits/stdc++.h>
using namespace std;


class Node{
    public:
    int data;
    Node* next;
    Node* back;
Node(int data1,Node*next1,Node* back1){
    data=data1;
    next=next1;
    back=back1;
}

};

class Solution{
    public:
void display(Node* head){
    Node* temp=head;
    while(temp!=NULL){
      cout<<temp->data;
      temp=temp->next;  
        }}

Node* swap1(Node* head){
    Node* curr=head;
      while(curr!=NULL){
    swap(curr->back,curr->next);
    head=curr;
    curr=curr->back;}
return head;
}
Node* swap2(Node* head){
    Node* curr=head;
    while(curr!=NULL){
    Node* temp=curr->next;
    curr->next=curr->back;
    curr->back=temp;
    head=curr;
    curr=temp;}
    return head;
}
};

int main(){
    vector<int> arr={1,2,3,5,6,7,8,9};
Node* head=new Node(arr[0],NULL,NULL);
Node* prev=head;
for(int i=1;i<arr.size();i++){
    Node* temp=new Node(arr[i],NULL,prev);
    prev->next=temp;
    prev=temp;
}
Solution sol;
head=sol.swap1(head);
sol.display(head);
    
}