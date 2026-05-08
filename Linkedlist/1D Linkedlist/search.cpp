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
bool searching(Node* head,int k){
    if(head==nullptr){
        return false;
    }
    Node* temp=head;
  
    while(temp!=NULL){
        if(temp->data==k){
            return true;
        }
        temp=temp->next;

    
}
return false;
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

cout<<boolalpha<<sol.searching(head,5);
}