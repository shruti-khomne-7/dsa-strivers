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
    void mappin(TreeNode* root,unordered_map<TreeNode*,TreeNode*> &parentmap){
    queue<TreeNode*> q;
q.push(root);
while(!q.empty())
{
    TreeNode* node=q.front();
    q.pop();
    if(node->left)
{
    parentmap[node->left]=node;
    q.push(node->left);
}
    if(node->right)
{
    parentmap[node->right]=node;
     q.push(node->right);
}
}
}
public:
vector<int> distance(TreeNode* target,unordered_map<TreeNode*,TreeNode*> &parentmap,int k){
    int current=0;
    vector<int> result;
    queue<TreeNode*> q;
    unordered_set<TreeNode*> visited;
    q.push(target);
    visited.insert(target);
    while(!q.empty())
   { 
    
    if(current++ ==k){
        break;
    }
    int size=q.size();
for(int i=0;i<size;i++){
    TreeNode* temp=q.front();
    q.pop();
    if(temp->left&&visited.find(temp->left)==visited.end()){
        visited.insert(temp->left);
        q.push(temp->left);
       }
     if(temp->right&&visited.find(temp->right)==visited.end()){
        visited.insert(temp->right);
        q.push(temp->right);
       }
    if(parentmap.count(temp)&&visited.find(parentmap[temp])==visited.end())
    {
        visited.insert(parentmap[temp]);
        q.push(parentmap[temp]);
    }
}

}

while(!q.empty()){
    TreeNode* emp=q.front();
    q.pop();
   result.push_back(emp->val); 
}
 return result; 
}
 vector<int> distanceK(TreeNode* node, TreeNode* target,int k){
unordered_map<TreeNode*,TreeNode*> parentmap;
  mappin(node,parentmap);  
    vector<int> result=distance(target,parentmap,k);

    return result;
  }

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

    TreeNode* target = root->left;
    int k = 2;

    Solution sol;
    vector<int> result = sol.distanceK(root, target, k);

    for (int val : result) {
        cout << val << " ";
    }

    return 0;
}
