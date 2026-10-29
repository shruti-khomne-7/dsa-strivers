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



  vector<int> postordertraversal(TreeNode* node){

stack<TreeNode*> st1,st2;
st1.push(node);
while(!st1.empty()){
node=st1.top();
st1.pop();
st2.push(node);
if(node->left!=nullptr)
{st1.push(node->left);}
if(node->right!=nullptr)
{st1.push(node->right);}
}
vector<int> ans;
while(!st2.empty()){

ans.push_back(st2.top()->data);
st2.pop();
}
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
    vector<int> result=sol.postordertraversal(node);
for(int x:result){
    cout<<x<<" ";
}
}