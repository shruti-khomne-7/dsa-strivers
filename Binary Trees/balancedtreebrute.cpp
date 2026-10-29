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
   
    int height(TreeNode* node){
      
        if(node==nullptr){
            return 0;
        }
        int lh=height(node->left);
        int rh=height(node->right);
         
        return 1+max(lh,rh);
       }
        bool balanced(TreeNode* node){
        if(node==nullptr){
            return true;
        }

        int lefth=height(node->left);
        int righth=height(node->right);

        if(abs(lefth-righth)<=1&&balanced(node->left)&&balanced(node->right)){
            return true;
        }

        return false;
    }
    
};
int main()
 {TreeNode* node=new TreeNode(1);
    node->left=new TreeNode(10);
    node->right=new TreeNode(9);
    node->left->left=new TreeNode(8);
     node->left->left->left=new TreeNode(8);
      node->left->left->left->left=new TreeNode(8);
\
    
   node->left->right=new TreeNode(7);
    node->right->right=new TreeNode(5);  
    Solution sol;
   cout<<boolalpha<<sol.balanced(node);
 

}