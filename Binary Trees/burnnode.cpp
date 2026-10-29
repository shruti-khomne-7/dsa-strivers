//distanceofK
#include <bits/stdc++.h>
using namespace std;

// Definition for a binary tree node
struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;

    TreeNode(int x) : val(x), left(NULL), right(NULL) {}
};
class Solution{

    private:
void buildgraph(TreeNode* node,TreeNode* parent,unordered_map<int,vector<int>> &graph){
   if(!node){
    return;
   }
   if(parent){
    graph[node->val].push_back(parent->val);
   graph[parent->val].push_back(node->val);
   }
   buildgraph(node->left,node,graph);
buildgraph(node->right,node,graph);
}
public:
    int burning(TreeNode* node){

queue<int>q;
unordered_map<int,vector<int>> graph;
unordered_set<int> visited;
visited.insert(node->val);
q.push(node->val);
buildgraph(node,nullptr,graph);
int time=0;
while(!q.empty()){
    bool burn =false;
  
int n=q.size();
for(int i=0;i<n;i++){
  int temp=q.front();
q.pop(); 

    for(int i:graph[temp]){
    if(!visited.count(i)){
        visited.insert(i);
        
        q.push(i);
        burn=true;
    }
}
}
  if(burn==true){
    time++;
}  }
return time;}

};
 


int main() {
    TreeNode* root = new TreeNode(3);
    root->left = new TreeNode(5);
    root->right = new TreeNode(1);
    root->left->left = new TreeNode(6);
    root->left->right = new TreeNode(2);
    root->left->right->left = new TreeNode(7);
    root->left->right->right = new TreeNode(4);
    root->right->left = new TreeNode(0);
    root->right->right = new TreeNode(8);
Solution sol;
     cout<<sol.burning(root);
    return 0;
}
