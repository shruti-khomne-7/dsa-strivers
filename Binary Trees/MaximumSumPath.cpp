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

   
    int height(TreeNode* node,int &maxx){
       
        if(node==nullptr){
            return 0;
        }

        int lh=max(0,height(node->left,maxx));
        int rh=max(0,height(node->right,maxx));
    maxx=max(maxx,node->data+lh+rh);

         
        return node->data+max(lh,rh);
       }

       int maxsum(TreeNode* node){
        int maxx=INT_MIN;
        height(node,maxx);
        return maxx;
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
   int d=sol.maxsum(node);
   cout<<d;
 

}