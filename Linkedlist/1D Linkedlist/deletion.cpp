#include<bits/stdc++.h>
using namespace std;
class Node{
    public:
    int data;
    Node* next;
Node(int data1){
    data=data1;
    next=nullptr;
}
Node(int data1,Node* next1){
    data=data1;
    next=next1;
}
};
class Solution{
    public:
Node* deletionathead(Node* head){
if(head==NULL||head->next==nullptr)
return NULL;
Node* temp=head;
head=head->next;
temp->next=nullptr;
delete temp;
return head;
}

Node* deletionattail(Node* head){
 if(head==NULL||head->next==nullptr)
return NULL;
Node* temp=head;
while(temp->next->next!=nullptr){
temp=temp->next;
}
temp->next=nullptr;
return head;
}

Node* deleteatkth(Node* head,int k){
    if(head==NULL||head->next==nullptr){
        return nullptr;
    }
    Node* temp=head;
    int count=1;
    while(temp!=NULL&&count<k-1){
        temp=temp->next;
        count++;
    }
    if(temp==NULL){
        cout<<"invalid k";
        return head;
    }
    temp->next=temp->next->next;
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
//vectortoll
vector<int> arr={1,2,3,5,6};
Node* head=new Node(arr[0]);
Node* temp=head;

for(int i=1;i<arr.size();i++){
    Node* newNode=new Node(arr[i]);
    temp->next=newNode;
    temp=newNode;
}
Solution sol;

head=sol.deletionathead(head);
head=sol.deletionattail(head);
head=sol.deleteatkth(head,2);
sol.display(head);
}