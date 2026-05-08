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
int middle(Node* head){
    Node* slow=head;
    Node* fast=head;
    while(fast!=NULL&&fast->next!=NULL){
        slow=slow->next;
        fast=fast->next->next;
        
    }
  return slow->data;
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
cout<<sol.middle(head);

}