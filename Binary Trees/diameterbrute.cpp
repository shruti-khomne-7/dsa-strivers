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
    int diameter=0;
   
    int height(TreeNode* node){
       
        if(node==nullptr){
            return 0;
        }

        int lh=height(node->left);
        int rh=height(node->right);
        diameter=max(diameter,lh+rh);

         
        return 1+max(lh,rh);
       }

       int diameterr(TreeNode* node){
        height(node);
        return diameter;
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
   int d=sol.diameterr(node);
   cout<<d;
 

}