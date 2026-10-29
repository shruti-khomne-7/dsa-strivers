#include<bits/stdc++.h>
using namespace std;
struct TreeNode{
    int data;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int val):data(val),left(nullptr),right(nullptr){}
};
class Solution{
    public:
void insert(TreeNode* node,int k){
 TreeNode* in=new TreeNode(k); 
 TreeNode* parent=nullptr; 

  TreeNode* curr=node;
 while(curr){
parent=curr;
if(curr->data <k){
    curr=curr->right;
}
else{
    curr=curr->left;
}
 }
 if(parent->data <k){
    parent->right=in;
}
else{
   parent->left=in;
}

}
void inorder(TreeNode* node){
    if(node==nullptr){
        return;
    }
    inorder(node->left);
      cout<<node->data<<" ";
    inorder(node->right);
}
};
    int main()
 {
    TreeNode* node=new TreeNode(10);
    node->left=new TreeNode(6);
    node->right=new TreeNode(15);
    node->left->left=new TreeNode(2);
   node->left->right=new TreeNode(7);
    node->right->right=new TreeNode(68);  
    Solution sol;
sol.insert(node,9);
sol.inorder(node);
 }
