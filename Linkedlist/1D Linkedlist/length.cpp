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
    int Lengthh(Node* head){
Node* temp=head;
int count=0;
while(temp!=NULL){
    temp=temp->next;
    count++;
}
    return count;}
};
int main(){
    vector<int> arr={1,2,3,4,5,6,7,8,9};
    Node* head=new Node(arr[0]);
    Node* temp=head;
    Node* newNode;
    for(int i=1;i<arr.size();i++){
Node* NewNode=new Node(arr[i],nullptr);
temp->next=NewNode;
temp=NewNode;
    }
    Solution sol;
    cout<<sol.Lengthh(head);
}
