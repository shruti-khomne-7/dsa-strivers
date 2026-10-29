#include<bits/stdc++.h>
using namespace std;
struct TreeNode{

    int data;
    TreeNode* left;
    TreeNode* right;
TreeNode():data(0),left(nullptr),right(nullptr){}
  TreeNode(int val):data(val),left(nullptr),right(nullptr){}  

};
class Solution{
    public:
void inorder(TreeNode* node,vector<int> &ans){
    stack<TreeNode*> st;
  
    while(true){
        if(node!=NULL){
            st.push(node);
            node=node->left;
        }
        else{
            if(st.empty()) break;
            node=st.top();
        st.pop();
        ans.push_back(node->data);  
        node=node->right;
        }
    }
    

}
vector<int>inordertraversal(TreeNode* node){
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
    vector<int> result=sol.inordertraversal(node);
for(int x:result){
    cout<<x<<" ";
}
}