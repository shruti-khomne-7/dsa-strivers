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
void deletee(TreeNode* node,int k){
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
sol.deletee(node,9);
sol.inorder(node);
 }
