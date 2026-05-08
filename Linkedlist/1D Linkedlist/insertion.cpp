#include<bits/stdc++.h>
using namespace std;
class Node{
    public:
  
    Node* next;
    int data;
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
    
 
//insert at start(9)
Node* insertatstart(Node* head,int data2){
    Node* start=new Node(data2,head);
return start;
}
//insert at end(9)
Node* insertatend(Node* head,int data2){
    Node* tail=new Node(data2);
    Node* temp=head;
    while(temp->next!=NULL){
        temp=temp->next;
    }
    temp->next=tail;
    tail->next=nullptr;
    return head;

}
//insert at kth node
Node* insertatkth(Node* head,int data3,int k){
    Node* newnode=new Node(data3);
    Node* temp=head;
    int count=1;
    while(temp!=NULL && count<k-1){
        temp=temp->next;
        count++;
    }
    if(temp==NULL){
        cout<<"invalid position";
        return head;
    }
    newnode->next=temp->next;
    temp->next=newnode;
    return head;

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
//vector to ll
vector<int> arr={1,2,10};
Node* head=new Node(arr[0]);
Node* temp=head;
for(int i=1;i<arr.size();i++){
    Node* newnode=new Node(arr[i]);
    temp->next=newnode;
    temp=newnode;
}
Solution sol;
head=sol.insertatstart(head,9);
sol.insertatend(head,9);
sol.insertatkth(head,9,2);
sol.display(head);
}