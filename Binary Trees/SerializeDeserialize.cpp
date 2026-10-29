#include <bits/stdc++.h>
using namespace std;

// Definition for a binary tree node
struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;

    // Constructor to initialize node value and child pointers
    TreeNode(int x) {
        val = x;
        left = nullptr;
        right = nullptr;
    }
};

// Function to perform in-order traversal and print the tree
void inorder(TreeNode* root) {
    // Base condition: if node is null, return
    if (!root) {
        return;
    }

    // Recursively traverse the left subtree
    inorder(root->left);

    // Print the current node's value
    cout << root->val << " ";

    // Recursively traverse the right subtree
    inorder(root->right);
}

class Solution {
public:
    string serialize(TreeNode* node) {
        string data="";
queue<TreeNode*> q;
if(node==nullptr){
    return "";
}
q.push(node);
while(!q.empty()){
    TreeNode* temp=q.front();
    q.pop();
    if(temp==nullptr){
    data += "#,";
    }
    else{
        data += to_string(temp->val)+",";
    
q.push(temp->left);
q.push(temp->right);
}}
return data;
    }
    
    TreeNode* deserialize(string data){
        stringstream s(data);
        queue<TreeNode*> q;
        string str;
         getline(s,str,',');
TreeNode* node=new TreeNode(stoi(str));
q.push(node);
while(!q.empty()){
    TreeNode * temp=q.front();
    q.pop();
     getline(s,str,',');
     if(str !="#")
    { TreeNode* nodee=new TreeNode(stoi(str));
temp->left=nodee;
q.push(nodee);
    }
     getline(s,str,',');
     if(str !="#")
    { TreeNode* nodeee=new TreeNode(stoi(str));
temp->right=nodeee;
q.push(nodeee);
    }
}

return node;
    }
};
// Driver code
int main() {

    // Manually construct the binary tree
    TreeNode* root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(3);
    root->right->left = new TreeNode(4);
    root->right->right = new TreeNode(5);

    // Create an instance of the solution class
    Solution solution;

    // Print original tree using in-order traversal
    cout << "Orignal Tree: ";
    inorder(root);
    cout << endl;

    // Serialize the tree into a string
    string serialized = solution.serialize(root);
    cout << "Serialized: " << serialized << endl;

    // Deserialize the string back into a tree
    TreeNode* deserialized = solution.deserialize(serialized);

    // Print tree after deserialization
    cout << "Tree after deserialisation: ";
    inorder(deserialized);
    cout << endl;

    return 0;
}
