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

TreeNode* path(TreeNode* node,TreeNode* p,TreeNode* q){

    if(node==nullptr||node==p||node==q){
        return node;
    }
TreeNode* left=path(node->left,p,q);
TreeNode* right=path(node->right,p,q);

if(left==nullptr){
    return right;
}
else if(right==nullptr){
    return left;
}
else{
    return node;
}


}
};
int main()
 {TreeNode* node=new TreeNode(1);
    TreeNode* p=new TreeNode(90);
    TreeNode* q=new TreeNode(8);
    node->left= q;
    node->right=new TreeNode(9);
    node->left->left=new TreeNode(8);
   node->left->right=p;
    node->right->right=new TreeNode(8);  
    Solution sol;
TreeNode* pathh=sol.path(node,p,q);
cout<<pathh->data;
}
