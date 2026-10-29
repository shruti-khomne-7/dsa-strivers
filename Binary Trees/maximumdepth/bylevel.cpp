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
    int maxdepth(TreeNode* node){
       int level=0;
       queue<TreeNode*> q;
       q.push(node);
       vector<int> v;
       while(!q.empty())
      { 
      
       level++;
       int sizee= q.size();
      
       for(int i=0;i<sizee;i++)
       { TreeNode* temp=q.front();
         q.pop();
       {if(temp->left!=nullptr)
       {q.push(temp->left);}
       if(temp->right!=nullptr)
       {q.push(temp->right);}}}}

        return level;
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
cout<<"maximum depth is "<<sol.maxdepth(node);
}