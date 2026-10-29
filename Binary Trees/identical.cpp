#include <bits/stdc++.h>
using namespace std;

// Node structure for the binary tree
struct Node {
    int data;       // Data stored in the node
    Node* left;     // Pointer to the left child
    Node* right;    // Pointer to the right child

    // Constructor to initialize the node with a value
    Node(int val) : data(val), left(nullptr), right(nullptr) {}
};

class Solution {
public:
 
    bool isIdentical(Node* node1, Node* node2) {
    if(node1==nullptr&&node2==nullptr){
        return true;
    }
    if(node1==nullptr||node2==nullptr){
        return false;
    }
    return (node1->data==node2->data)&&
    (isIdentical(node1->left,node2->left)
    &&isIdentical(node1->right,node2->right));
    }
};

int main() {
    // Creating the first binary tree (Node1)
    Node* root1 = new Node(1);
    root1->left = new Node(2);
    root1->right = new Node(3);
    root1->left->left = new Node(4);

    // Creating the second binary tree (Node2)
    Node* root2 = new Node(1);
    root2->left = new Node(2);
    root2->right = new Node(3);
    root2->left->left = new Node(4);

    // Creating an instance of the Solution class
    Solution solution;

    // Check if the two binary trees are identical and output the result
    if (solution.isIdentical(root1, root2)) {
        cout << "The binary trees are identical." << endl;
    } else {
        cout << "The binary trees are not identical." << endl;
    }

    return 0;
}
