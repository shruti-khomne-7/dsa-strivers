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
Node* middlee(Node* head){
    Node* slow=head;
    Node* fast=head;
    while(fast!=NULL&&fast->next!=NULL){
        slow=slow->next;
        fast=fast->next->next;
        
    }
return slow;}

Node* reverse(Node* slow){
      Node* middle=nullptr;
    Node* temp=slow->next;
  
while(temp!=nullptr){
Node* front=temp->next;
temp->next=middle;
middle=temp;
temp=front;
}
slow->next=nullptr;
return middle;
}


bool commpare(Node* head,Node* newhead,Node* slow){
Node* temp1= head;
Node* temp2= newhead;
while(temp2!=nullptr){
    if(temp1->data!=temp2->data){return false;}
    else
    {
        temp1=temp1->next;
        temp2=temp2->next;
    }
}
return true;
}
};

int main(){
    //vector to ll
vector<int> arr={1,2,3,2,1};
Node*head=new Node(arr[0],NULL);
Node* newNode=head;
for(int i=1;i<arr.size();i++){
    Node* temp=new Node(arr[i],NULL);
    newNode->next=temp;
    newNode=temp;
}
Solution sol;
Node* sloww=sol.middlee(head);
Node* newhead=sol.reverse(sloww);
cout<<boolalpha<<sol.commpare(head,newhead,sloww);
}