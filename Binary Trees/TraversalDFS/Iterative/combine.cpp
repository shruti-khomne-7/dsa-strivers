//pre in post in one stack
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
    vector<vector<int>> traversal(TreeNode* node){
        vector<vector<int>> ans;
stack<pair<TreeNode*,int>> st;
vector<int> pre,in,post;
st.push({node,1});
while(!st.empty())
{
auto it=st.top();
st.pop();
if(it.second==1){
pre.push_back(it.first->data);
it.second=2;
st.push(it);
if(it.first->left!=nullptr)
{st.push({it.first->left,1});}
}
else if(it.second==2){
in.push_back(it.first->data);
it.second=3;
st.push(it);
if(it.first->right!=nullptr)
{st.push({it.first->right,1});}
}
else{
    post.push_back(it.first->data);
}
}
ans.push_back(pre );
ans.push_back(in);
ans.push_back(post);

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
    vector<vector<int>> result=sol.traversal(node);
vector<int> pre=result[0];
vector<int> in=result[1];
vector<int> post=result[2];
cout<<"pre: ";
for(int x:pre){
    cout<<x<<" ";
}
cout<<"in: ";
for(int x:in){
     cout<<x<<" ";
}
cout<<"post: ";
for(int x:post){
      cout<<x<<" ";
}
}
