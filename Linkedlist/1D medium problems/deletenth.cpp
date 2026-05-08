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
Node* nth(Node* head,int k){
    if(head == NULL) return NULL;
    if(head->next==nullptr){
    delete(head);
    return NULL;
}
    Node* slow=head;
    Node* fast=head;
for(int i=0;i<k;i++){
    if(fast==NULL)return head;
    fast=fast->next;
}
if(fast == NULL){
    Node* temp = head;
    head = head->next;
    delete temp;
    return head;
}
while(fast->next != NULL){
    slow = slow->next;
    fast = fast->next;  
} 
Node* temp=slow->next;
slow->next=slow->next->next;
delete(temp);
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

head=sol.nth(head,3);
sol.display(head);
}