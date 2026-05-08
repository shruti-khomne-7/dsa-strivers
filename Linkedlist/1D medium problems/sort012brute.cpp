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
Node* sort012(Node* head){
    Node* temp=head;
    Node* head0=new Node(-1);
    Node* temp0=head0;
    Node* newhead=head0;
    Node* head1=new Node(-1);
    Node* temp1=head1;
    Node* head2=new Node(-1);
    Node* temp2=head2;
    while(temp!=NULL){
        if(temp->data==0){
Node* node0=new Node(0,NULL);
temp0->next=node0;
temp0 =node0;
        }
        else if(temp->data==1){
Node* node1=new Node(1,NULL);
temp1->next=node1;
temp1 =node1;
        }
        else{
Node* node2=new Node(2,NULL);
temp2->next=node2;
temp2 =node2;
        }
        temp=temp->next;
    }
temp0->next=head1->next;
delete(head1);
temp1->next=head2->next;
delete(head2);
newhead=head0->next;
delete(head0);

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
vector<int> arr={1,0,2,2,0,1,1,2,1};
Node* head=new Node(arr[0]);
Node* temp=head;

for(int i=1;i<arr.size();i++){
temp->next=new Node(arr[i]);
temp=temp->next;
}
Solution sol;
head=sol.sort012(head);
sol.display(head);
}