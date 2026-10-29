// Creating by taking inputs.

#include<bits/stdc++.h>
using namespace std;
struct Node{

    int data;
    struct Node* left;
    struct Node* right;

Node(int val){
    data=val;
    left=nullptr;
    right=nullptr;
}
};
class Creation{
public:
Node* create(){
    int x;
cin>>x;
if(x==-1)
return NULL;
Node* node=new Node(x);
node->left=create();
node->right=create();
return node;
}
};
int main(){

Creation sol;
sol.create();
}