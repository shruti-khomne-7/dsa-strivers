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
      bool balanced(TreeNode* node){
       

        return height(node)!=-1;
      }
    int height(TreeNode* node){
      
        if(node==nullptr){
            return 0;
        }
        int lh=height(node->left);
        if(lh==-1){
            return -1;
        }
        int rh=height(node->right);
        if(rh==-1){
            return -1;
        }
         if(abs(lh-rh)>1)
         return -1;
        return 1+max(lh,rh);
       }
      
    
    
};
int main()
 {TreeNode* node=new TreeNode(1);
    node->left=new TreeNode(10);
    node->right=new TreeNode(9);
    node->left->left=new TreeNode(8);
     node->left->left->left=new TreeNode(8);
      node->left->left->left->left=new TreeNode(8);

    
   node->left->right=new TreeNode(7);
    node->right->right=new TreeNode(5);  
    Solution sol;
   cout<<boolalpha<<sol.balanced(node);
 

}