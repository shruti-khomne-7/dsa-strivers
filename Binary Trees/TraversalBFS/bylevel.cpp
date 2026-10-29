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
    vector<int> levelorder(TreeNode* node){
        
vector<int> ans;
if(node==nullptr){
            return ans;
        }
        queue<TreeNode*> q;
q.push(node);
while(!q.empty()){
    int size=q.size();

    for(int i=0;i<size;i++){
            TreeNode* temp=q.front();
    q.pop();
    ans.push_back(temp->data);
        if(temp->left!=nullptr){
            q.push(temp->left);
        }
        if(temp->right!=nullptr){
            q.push(temp->right);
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
    vector<int> result=sol.levelorder(node);
cout<<"inorder: ";
    for(int x:result){
        cout<<x<<" ";
    }

}