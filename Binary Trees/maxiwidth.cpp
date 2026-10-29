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

    int width(TreeNode* root){

        int w=0;
        if(!root){
            return 0;
        }
       queue<pair<TreeNode*,int>> q;
       q.push({root,0});
while(!q.empty()){
    int size=q.size();
    int minindex=q.front().second;
    int first=0;
    int last=0;
    for(int i=0;i<size;i++){
        int currIndex=q.front().second-minindex;
        TreeNode* node=q.front().first;  

    q.pop();
    if(i==0){
        first=currIndex;
    }
    if(i==size-1){
        last=currIndex;
    }

    if(node->left){
        q.push({node->left,2*currIndex+1});
    }
    if(node->right){
        q.push({node->right,2*currIndex+2});
    }
}w=max(w,last-first+1);
}
 
        return w;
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
  
 
 cout<<sol.width(node);


}
