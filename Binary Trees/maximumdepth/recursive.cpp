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
        if(node==nullptr){
            return 0;
        }
        int lh=maxdepth(node->left);
        int rh=maxdepth(node->right);

        return 1+max(lh,rh);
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