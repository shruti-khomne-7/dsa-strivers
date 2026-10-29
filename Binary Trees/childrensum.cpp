
#include <iostream>
using namespace std;

struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
};



class Solution {
public:
void changeTree(TreeNode* node){
    if(node==nullptr){
        return;
    }
int child=0;
if(node->left){
    child += node->left->val;
}
if(node->right){
    child += node->right->val;
}

if(child>=node->val){
    node->val=child;
}
else{ 
    if(node->left)
{node->left->val=node->val;}
else if(node->right){
  node->right->val=node->val;  
}
}
changeTree(node->left);
changeTree(node->right);

int tot=0;
if(node->left){
    tot += node->left->val;
}
if(node->right){
    tot += node->right->val;
}
if(node->left || node->right){
    node->val=tot;
}
return;
}
void inorderTraversal(TreeNode* node) {
 if(node==nullptr) {return;}
  inorderTraversal(node->left); 
  cout<<node->val<<" ";
   inorderTraversal(node->right); 
}
};

int main() {

    TreeNode* root = new TreeNode(3);
    root->left = new TreeNode(5);
    root->right = new TreeNode(1);
    root->left->left = new TreeNode(6);
    root->left->right = new TreeNode(2);
    root->right->left = new TreeNode(0);
    root->right->right = new TreeNode(8);
    root->left->right->left = new TreeNode(7);
    root->left->right->right = new TreeNode(4);

    Solution sol;


    sol.changeTree(root);

    cout << "Binary Tree after Children Sum Property: " ;
    sol.inorderTraversal(root);
    cout << endl;

    return 0;
}
                            