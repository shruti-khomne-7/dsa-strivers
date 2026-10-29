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

   void leftview(TreeNode* node,vector<int> &res,int level){
   
    if(node==nullptr){
        return;
    }
    if(res.size()==level){
res.push_back(node->data);
    }

leftview(node->left,res,level+1);
leftview(node->right,res,level+1);
    }

   
    vector<int> left(TreeNode* node){
    vector<int> res;
    leftview(node,res,0);
    return res;
}
     
    
};
int main()
 {TreeNode* node=new TreeNode(1);
    node->left=new TreeNode(10);
    node->right=new TreeNode(9);
    node->left->left=new TreeNode(8);
   node->left->right=new TreeNode(7);
    node->right->right=new TreeNode(5);  
    Solution sol;
    vector<int> result=sol.left(node);
     
for(int i:result){
    cout<<i<<" ";
}
}
