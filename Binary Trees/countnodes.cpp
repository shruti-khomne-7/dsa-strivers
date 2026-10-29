//countnodes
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
 
   int countt(TreeNode* node){
       
    if(node==nullptr){
        return 0;
    }   
   int lh=findleft(node);
   int rh=findright(node);
   if(lh==rh){
    return (1<<lh)-1;
   }
   return 1+countt(node->left)+countt(node->right);
}
int findleft(TreeNode* node){
    int height=0;
    while(node){
        node=node->left;
        height++;
    }
    return height;
}
int findright(TreeNode* node){
    int height=0;
    while(node){
        node=node->right;
        height++;
    }
    return height;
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
   int d=sol.countt(node);
   cout<<d;
 

}