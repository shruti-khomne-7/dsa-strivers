#include <bits/stdc++.h>
using namespace std;

struct Node {
    int key, degree;
    Node *parent, *child, *left, *right;
    bool mark;

    Node(int val) {
        key = val;
        degree = 0;
        parent = child = NULL;
        left = right = this;
        mark = false;
    }
};

class FibonacciHeap {
    Node* mini;
    int n;

public:
    FibonacciHeap() {
        mini = NULL;
        n = 0;
    }

    Node* getMin() {
        return mini;
    }

    void insert(int key) {
        Node* node = new Node(key);

        if (mini == NULL)
            mini = node;
        else {
            node->right = mini->right;
            node->left = mini;
            mini->right->left = node;
            mini->right = node;

            if (node->key < mini->key)
                mini = node;
        }
        n++;
    }

    void link(Node* y, Node* x) {
        y->left->right = y->right;
        y->right->left = y->left;

        y->parent = x;

        if (x->child == NULL) {
            x->child = y;
            y->left = y->right = y;
        } else {
            y->right = x->child->right;
            y->left = x->child;
            x->child->right->left = y;
            x->child->right = y;
        }

        x->degree++;
        y->mark = false;
    }

    void consolidate() {
        int D = log2(n) + 2;
        vector<Node*> A(D, NULL);

        vector<Node*> roots;
        Node* temp = mini;

        if (temp != NULL) {
            do {
                roots.push_back(temp);
                temp = temp->right;
            } while (temp != mini);
        }

        for (auto w : roots) {
            Node* x = w;
            int d = x->degree;

            while (A[d] != NULL) {
                Node* y = A[d];

                if (x->key > y->key)
                    swap(x, y);

                link(y, x);
                A[d] = NULL;
                d++;
            }
            A[d] = x;
        }

        mini = NULL;

        for (auto x : A) {
            if (x != NULL) {
                if (mini == NULL) {
                    mini = x;
                    x->left = x->right = x;
                } else {
                    x->right = mini->right;
                    x->left = mini;
                    mini->right->left = x;
                    mini->right = x;

                    if (x->key < mini->key)
                        mini = x;
                }
            }
        }
    }

    Node* extractMin() {
        Node* z = mini;

        if (z != NULL) {
            if (z->child != NULL) {
                Node* child = z->child;
                vector<Node*> children;

                Node* temp = child;
                do {
                    children.push_back(temp);
                    temp = temp->right;
                } while (temp != child);

                for (auto x : children) {
                    x->parent = NULL;

                    x->right = mini->right;
                    x->left = mini;
                    mini->right->left = x;
                    mini->right = x;
                }
            }

            z->left->right = z->right;
            z->right->left = z->left;

            if (z == z->right)
                mini = NULL;
            else {
                mini = z->right;
                consolidate();
            }
            n--;
        }
        return z;
    }

    void cut(Node* x, Node* y) {
        if (x->right == x)
            y->child = NULL;
        else {
            x->right->left = x->left;
            x->left->right = x->right;

            if (y->child == x)
                y->child = x->right;
        }

        y->degree--;

        x->right = mini->right;
        x->left = mini;
        mini->right->left = x;
        mini->right = x;

        x->parent = NULL;
        x->mark = false;
    }

    void cascadingCut(Node* y) {
        Node* z = y->parent;

        if (z != NULL) {
            if (!y->mark)
                y->mark = true;
            else {
                cut(y, z);
                cascadingCut(z);
            }
        }
    }

    void decreaseKey(Node* x, int k) {
        if (k > x->key)
            return;

        x->key = k;
        Node* y = x->parent;

        if (y != NULL && x->key < y->key) {
            cut(x, y);
            cascadingCut(y);
        }

        if (x->key < mini->key)
            mini = x;
    }

    void display(Node* x) {
        if (x == NULL) return;

        Node* temp = x;
        do {
            cout << temp->key << " ";
            if (temp->child != NULL)
                display(temp->child);
            temp = temp->right;
        } while (temp != x);
    }

    void printHeap() {
        cout << "Heap elements: ";
        display(mini);
        cout << endl;
    }
};

int main() {
    FibonacciHeap fh;

    fh.insert(10);
    fh.insert(3);
    fh.insert(15);
    fh.insert(6);

    cout << "Minimum: " << fh.getMin()->key << endl;

    fh.extractMin();
    cout << "Minimum after extract: " << fh.getMin()->key << endl;

    fh.printHeap();

    return 0;
}