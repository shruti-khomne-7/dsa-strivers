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

   bool symmetricc(TreeNode* node1,TreeNode* node2){
   
  if(node1==nullptr&&node2==nullptr){
    return true;
  }  
   if(node1==nullptr||node2==nullptr){
    return false;
  }

 return ((node1->data==node2->data)&&symmetricc(node1->left,node2->right)&&
 symmetricc(node1->right,node2->left));
}
 bool symmetric(TreeNode* node){
     
bool syn=symmetricc(node->left,node->right);
   return syn;
}};

int main()
 {TreeNode* node=new TreeNode(1);
    node->left=new TreeNode(10);
    node->right=new TreeNode(9);
    node->left->left=new TreeNode(8);
   node->left->right=new TreeNode(7);
    node->right->right=new TreeNode(5);  
    Solution sol;
   cout<<boolalpha<<sol.symmetric(node);
     

}
