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

   vector<int> topview(TreeNode* node){
   
    vector<int> result; 
    map<int,int> mpp;
    queue<pair<TreeNode*,int>> q;
    q.push({node,0});
    while(!q.empty()){
    auto it=q.front();
     q.pop();
     TreeNode* temp=it.first;
     int line=it.second;
     if(temp->left){
        q.push({temp->left,line-1});
     }
     if(temp->right){
        q.push({temp->right,line+1});
     }
     if(mpp.find(line)==mpp.end()){
        mpp[line]=temp->data;
     }
    }
for(auto i:mpp){
    
    {result.push_back(i.second);
}}
return result;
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
    vector<int> result=sol.topview(node);
     
for(int i:result){
    cout<<i<<" ";
}
}
