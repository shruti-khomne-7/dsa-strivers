#include <bits/stdc++.h>
using namespace std;

// Definition for a binary tree node.
  struct TreeNode {
      int data;
      TreeNode *left;
      TreeNode *right;
      TreeNode(int val) : data(val), left(nullptr), right(nullptr) {}
 };
 class Solution{
    public:
void inorder(TreeNode* node,vector<TreeNode*> &v,int k){
    if(node==nullptr){

        return;
    }
    inorder(node->left,v,k);
    v.push_back(node);
 inorder(node->right,v,k);

}
int kthlarge(TreeNode* node,vector<TreeNode*> &v,int k){
    inorder(node,v,k);
    reverse(v.begin(),v.end());
    return v[k-1]->data;
}
 };
 
 int main() {
    // Constructing the tree: [3, 1, 4, nullptr, 2]
    TreeNode* root = new TreeNode(3);
    root->left = new TreeNode(1);
    root->left->right = new TreeNode(2);
    root->right = new TreeNode(4);
    
    Solution sol;
vector<TreeNode*> v;
  cout<<sol.kthlarge(root,v,2);
    return 0;
}