// by giving the tree
//not vector
//not used in leetcode,etc

#include<bits/stdc++.h>
using namespace std;
struct Node{
    int data;
    struct Node* left;
    struct Node* right;
Node(int data1){
    data=data1;
    left=nullptr;
    right=nullptr;
}
};
class Solution{
public:
void preorder(Node* node){
    if(node==nullptr){
        return;
    }
    cout<<node->data<<" ";
    preorder(node->left);
    preorder(node->right);
}
};
int main(){

    Node* node=new Node(1);
    node->left=new Node(10);
    node->right=new Node(9);
    node->left->left=new Node(8);
   
    node->left->right=new Node(7);
    node->right->right=new Node(5);

Solution sol;

sol.preorder(node);

}