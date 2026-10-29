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
vector<vector<int>> vertical(TreeNode* node){
if(node==nullptr)
return {};
  
map<int,map<int,multiset<int>>> mpp;
queue<pair<TreeNode*,pair<int,int>>> q;
q.push({node,{0,0}});
while(!q.empty()){
auto qq=q.front();
q.pop();
    TreeNode* temp=qq.first;
    int x=qq.second.first;
    int y=qq.second.second;
    mpp[x][y].insert(temp->data);
    if(temp->left){
        q.push({temp->left,{x-1,y+1}});
    }
     if(temp->right){
        q.push({temp->right,{x+1,y+1}});
    }
}
vector<vector<int>> result;
for(auto p:mpp){
    vector<int> ans;
    for(auto i:p.second){
ans.insert(ans.end(),i.second.begin(),i.second.end());
        
    }
    result.push_back(ans);
}

  return result;
}};
int main()
 {TreeNode* node=new TreeNode(1);
    node->left=new TreeNode(10);
    node->right=new TreeNode(9);
    node->left->left=new TreeNode(8);
  
    
   node->left->right=new TreeNode(7);
    node->right->right=new TreeNode(5);  
    Solution sol;
  vector<vector<int>> result=sol.vertical(node);
  cout<<"[ ";
     for(auto p: result)

{cout<<"[ ";
    for(auto i:p){
    cout<<i<<" ";
}
cout<<"] ";
}
cout<<"] ";
}
