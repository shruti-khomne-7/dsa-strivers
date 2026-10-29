//with vectore
//ideal and leetcode style
#include<bits/stdc++.h>
using namespace std;
struct TreeNode{
    int data;
    TreeNode* left;
    TreeNode* right;
    TreeNode():data(0),left(nullptr),right(nullptr){}
    TreeNode(int data1):data(data1),left(nullptr),right(nullptr){}
    TreeNode(int data1,TreeNode* left1,TreeNode*right1){}
};
class Solution{

    public:
    void inorder(TreeNode* node,vector<int> &ans){
if(node==NULL){
    return;
}
inorder(node->left,ans);
ans.push_back(node->data);
inorder(node->right,ans);
    }
    vector<int> inorderTraversal(TreeNode* node){
vector<int> ans;
inorder(node,ans);
   return ans;
 }
    
};
int main(){

     TreeNode* node=new TreeNode(1);
    node->left=new TreeNode(10);
    node->right=new TreeNode(9);
    node->left->left=new TreeNode(8);
   node->left->right=new TreeNode(7);
    node->right->right=new TreeNode(5);
Solution sol;
    vector<int> result=sol.inorderTraversal(node);
cout<<"inorder: ";
    for(int x:result){
        cout<<x<<" ";
    }

}