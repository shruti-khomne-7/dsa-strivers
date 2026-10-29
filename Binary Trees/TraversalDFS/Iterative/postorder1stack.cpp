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
TreeNode* curr=node;
stack<TreeNode*> st;
vector<int> ans;

st.push(node);
while(curr!=nullptr||!st.empty()){
if(curr!=nullptr){
st.push(curr);
curr=curr->left;
}
else{
  TreeNode* temp=st.top()->right;
     if(temp==nullptr){
      
        temp=st.top();
        st.pop();
        ans.push_back(temp->data);
        //step 3 confusing one
while(!st.empty()&&temp==st.top()->right)
     {
temp=st.top();
st.pop();
ans.push_back(temp->data);
     }}
     else{
      curr=temp;
     }
}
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