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
Node* reverse(Node* head){
  Node* prev=nullptr;
  Node* temp=head;
  while(temp!=nullptr){
    Node* front=temp->next;
    temp->next=prev;
    prev=temp;
    temp=front;
  }
    return prev;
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
Node* newhead=sol.reverse(head);
while(newhead!=NULL){
    cout<<newhead->data<<" ";
    newhead=newhead->next;

}
}