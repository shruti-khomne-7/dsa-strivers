#include<bits/stdc++.h>
using namespace std;
class Node{

public:
    int data;
Node* next;
Node(int data1){
    data=data1;
}
Node(int data1,Node* next1){
    next=next1;
    data=data1;
}
};
class Solution{
    public:
int starting(Node* head){
        if(head==NULL||head->next==NULL){
return 0;
        }
Node* slow=head;
Node* fast=head;
while(fast!=NULL&&fast->next!=NULL){
slow=slow->next;
fast=fast->next->next;
if(slow==fast){
slow=head;
/*Node* start = slow;
Node* temp = start->next;
int cnt = 1;

while(temp != start){
    temp = temp->next;
    cnt++;
}
return cnt;
*/
while(slow!=fast){
slow=slow->next;
fast=fast->next;
}
slow=slow->next;
int cnt=1;
while(slow!=fast){
    slow=slow->next;
    cnt++;
}
return cnt;
}
}
return 0;
}
};
int main(){
 // Create sample linked list nodes
    Node* head = new Node(1);

    Node* second = new Node(2);
    Node* third = new Node(3);
    Node* fourth = new Node(4);
    Node* fifth = new Node(5);

    // Link the nodes
    head->next = second;
    second->next = third;
    third->next = fourth;
    fourth->next = fifth;

    // Create a loop for testing
    fifth->next = third;

    Solution sol;
    cout<<sol.starting(head);

}