//deletemiddle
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
};
class Solution{
    public:
Node* middle(Node* head){
    Node* slow=head;
    Node* fast=head;
    while(fast!=NULL&&fast->next!=NULL){
        slow=slow->next;
        fast=fast->next->next;
        
    }
  return slow;
}

Node* deleteMiddle(Node* head,Node* middle){
Node* temp=head;
if(head->next==nullptr){
    delete(head);
    return NULL;
}
while(temp->next!=middle){
temp=temp->next;
}
temp->next=middle->next;

delete(middle);
return head;}

void display(Node* head){
Node* temp=head;
while(temp!=NULL){
    cout<<temp->data<<" ";
    temp=temp->next;
}
}

};



int main(){
    //vector to ll
vector<int> arr={1,2,3,5,6,7,8,90};
Node*head=new Node(arr[0],NULL);
Node* newNode=head;
for(int i=1;i<arr.size();i++){
    Node* temp=new Node(arr[i],NULL);
    newNode->next=temp;
    newNode=temp;
}
Solution sol;
Node* middle=sol.middle(head);
head=sol.deleteMiddle(head,middle);
sol.display(head);
}