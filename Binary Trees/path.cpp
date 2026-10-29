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

bool path(TreeNode* node,vector<int> &pathh,int x){

if(node==nullptr){
return false;
}
pathh.push_back(node->data);
if(node->data==x){
    return true;
}
if(path(node->left,pathh,x)||
path(node->right,pathh,x)){
    return true;
}

pathh.pop_back();
return false;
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
 vector<int> result;   
 sol.path(node,result,5);
     
for(int i:result){
    cout<<i<<" ";
}
}
