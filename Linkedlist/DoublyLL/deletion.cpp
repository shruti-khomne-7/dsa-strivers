#include<bits/stdc++.h>
using namespace std;
class Node{
    public:
    int data;
    Node* next;
    Node* back;
Node(int data1,Node* next1,Node* back1){
    data=data1;
    next=next1;
    back=back1;
}};
class Solution{

    public:
void display(Node* head){
Node* temp=head;
while(temp!=NULL){
    cout<<temp->data<<" ";
    temp=temp->next;
}
}

Node* deleteatstart(Node* head){
   Node* prev=head;
    if(head==NULL){
    return NULL;
   }
   if(head->next==nullptr){
        delete(head);
        return NULL;
    }
    
   head=head->next;
   head->back=nullptr;
   delete(prev);
   return head;
}

Node* deleteattail(Node* head){
    Node* temp=head;
    Node* prev=head;
     if(head==NULL){
    return NULL;
   }
    if(head->next==nullptr){
        delete(head);
        return NULL;
    }
    
while(temp->next!=nullptr){
    temp=temp->next;
   
    }
    temp->back->next=nullptr;
    delete(temp);
    return head;
}

Node* deleteatkth(Node* head,int k){
    Node* temp=head;
    Node* prev=head;
    int cnt=1;
     if(head==NULL){
    return NULL;
   }
     if(head->next==nullptr){
        delete(head);
        return NULL;
    }
   
    
    while(temp!=NULL&&cnt<k){
        temp=temp->next;
        cnt++;
    }
    if(temp==NULL){
        cout<<"no valid k";
        return head;
    }

/*  // 🔹 first node
    if(temp->back == NULL){
        head = temp->next;
        if(head != NULL) head->back = NULL;
        delete temp;
        return head;
    }

    // 🔹 last node
    if(temp->next == NULL){
        temp->back->next = NULL;
        delete temp;
        return head;
    }*/
     //first node
    if(temp->back==NULL){
        head=temp->next;
        temp->next->back=NULL;
        temp->next=NULL;
        delete(temp);
        return head;
    }
    //last node
    if(temp->next==nullptr){
   
        temp->back->next=nullptr;
        temp->next=nullptr;
        delete(temp);
        return head;
    }
    
 temp->next->back=temp->back;
 temp->back->next=temp->next;
 delete(temp);

    return head;
}

};
int main(){
//VECTORTOLL
vector<int> arr={1,2,3,5,6,7};
Node* head=new Node(arr[0],nullptr,nullptr);
Node*prev=head;
for(int i=1;i<arr.size();i++){
Node* temp=new Node(arr[i],nullptr,prev);
prev->next=temp;
prev=temp;
}

Solution sol;
head=sol.deleteatstart(head);
head=sol.deleteattail(head);
head=sol.deleteatkth(head,2);
sol.display(head);

}