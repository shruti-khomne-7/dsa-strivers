#include<bits/stdc++.h>
using namespace std;
struct TreeNode{

    int data;
    TreeNode* left;
    TreeNode* right;
    TreeNode():data(0),left(nullptr),right(nullptr){}
     TreeNode(int val):data(val),left(nullptr),right(nullptr){}
      TreeNode(int val,TreeNode* left1,TreeNode* right1):data(0),left(left1),right(right1){}
};
class Solution{
    public:

void preorder(TreeNode* node,vector<int> &ans){
   stack<TreeNode*> st;
    st.push(node);
    while(!st.empty()){ 
    TreeNode* value=st.top();
    st.pop();
    ans.push_back(value->data);
    if(value->right!=nullptr)
   {
    st.push(value->right);
}
if(value->left!=nullptr){
    st.push(value->left);
}
}


}

vector<int> preorderTraversal(TreeNode* node){

    vector<int> ans;
    preorder(node,ans);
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
vector<int> result=sol.preorderTraversal(node);
for(int x:result){
    cout<<x<<" ";
}
}