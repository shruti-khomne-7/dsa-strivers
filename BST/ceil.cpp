//MaximumSumPath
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
int ceil(TreeNode* node,int k){
  int ans=INT_MAX;;
    while(node){
if(node->data>=k){
 ans=node->data;
node=node->left;
 } 
 else{
    node=node->right;
 }
 
} 
    return ans;
}
};
    int main()
 {TreeNode* node=new TreeNode(10);
    node->left=new TreeNode(6);
    node->right=new TreeNode(15);
    node->left->left=new TreeNode(2);
   node->left->right=new TreeNode(7);
    node->right->right=new TreeNode(68);  
    Solution sol;

cout<<sol.ceil(node,10);
 }
