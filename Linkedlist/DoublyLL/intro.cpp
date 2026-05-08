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
void display(Node* prev){
    Node* temp=prev;
    while(temp!=NULL){
        cout<<temp->data;
temp=temp->next;
    }
}
};

int main(){
Node* head=new Node(3,nullptr,nullptr);
Node* prev=new Node(1,head,nullptr);
Node* temp=new Node(3,nullptr,head);
head->prev=prev;
head->next=temp;
Solution sol;
sol.display(prev);
}