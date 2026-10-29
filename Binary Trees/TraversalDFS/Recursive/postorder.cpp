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
    void postorder(TreeNode* node,vector<int> &ans){
if(node==NULL){
    return;
}
postorder(node->left,ans);

postorder(node->right,ans);
ans.push_back(node->data);
    }
    vector<int> postorderTraversal(TreeNode* node){
vector<int> ans;
postorder(node,ans);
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
    vector<int> result=sol.postorderTraversal(node);
cout<<"postorder: ";
    for(int x:result){
        cout<<x<<" ";
    }

}