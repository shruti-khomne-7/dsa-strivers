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

void rightview(TreeNode* node,int level,vector<int> &res){

    if(!node){
        return;
    }
    if(res.size()==level){
        res.push_back(node->data);
      rightview(node->right,level+1,res);  
       rightview(node->left,level+1,res);  
    }
}
     
  vector<int> right(TreeNode* node){
    vector<int> res;
    rightview(node,0,res);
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
    vector<int> result=sol.right(node);
     
for(int i:result){
    cout<<i<<" ";
}
}
