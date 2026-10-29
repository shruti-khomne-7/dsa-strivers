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
int min(TreeNode* node){
    while(node->left)
  { 
    node=node->left;
}
int minn=node->data;
return minn;
}
int max(TreeNode* node){
    while(node->right)
  { 
    node=node->right;
}
int maxx=node->data;
return maxx;
}
};
    int main()
 {TreeNode* node=new TreeNode(10);
    node->left=new TreeNode(6);
    node->right=new TreeNode(15);
    node->left->left=new TreeNode(2);
  
    
   node->left->right=new TreeNode(7);
    node->right->right=new TreeNode(68);  
    Solution sol;
    int minnn=sol.min(node);
    cout<<"minimum is "<<minnn;
    cout<<endl;
    int maxxx=sol.max(node);
 cout<<"maximum is "<<maxxx;
}
