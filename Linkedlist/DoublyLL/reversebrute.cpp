//stack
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
Node* reverse(Node* head){
stack<int> st;
Node* temp=head;
while(temp!=NULL){
    st.push(temp->data);
    temp=temp->next;
}
Node* head1=new Node(st.top(),NULL,NULL);
st.pop();
Node* prev1=head1;
while(!st.empty()){
    Node* temp1=new Node(st.top(),NULL,prev1);
    prev1->next=temp1;
    prev1=temp1;
    st.pop();
    
}
return head1;}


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
head=sol.reverse(head);
sol.display(head);
    
}