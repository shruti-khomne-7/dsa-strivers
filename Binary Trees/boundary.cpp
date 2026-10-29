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
    bool leftnode(TreeNode* node){
    if(node->left==nullptr&&node->right==nullptr)
    {return true;}
    return false;
   }
 
   vector<int> leftside(TreeNode* node){
    vector<int> left;
TreeNode* curr=node->left;
while(curr){
    if(!leftnode(curr)){
        left.push_back(curr->data);
    }
    if(curr->left){
        curr=curr->left;
    }
    else{
        curr=curr->right;
    }

}
return left;

   }

   vector<int> rightside(TreeNode* node){
    stack<int> st;
    vector<int> right;
TreeNode* curr=node->right;
while(curr){
    if(!leftnode(curr)){
        st.push(curr->data);
    }
    if(curr->right){
         curr=curr->right;
    }
    else{
        curr=curr->left;
    }

}
while(!st.empty()){
    int v=st.top();
    st.pop();
    right.push_back(v);;
}
return right;
   }
   
   void leafffnode(TreeNode* node,vector<int> &leaf){
    if(node==nullptr){
        return;
    }
if(leftnode(node)){
    leaf.push_back(node->data);
return;
}


leafffnode(node->left,leaf);
leafffnode(node->right,leaf);
   }

   vector<int> boundary(TreeNode* node){
   vector<int> result; 
   if(node==nullptr){
    return {};
   }
   if(!leftnode(node))
{result.push_back(node->data);}
vector<int> lefft=leftside(node);
for(int i:lefft){
    result.push_back(i);
}
vector<int> leaffnode;
leafffnode(node,leaffnode);
for(int i:leaffnode){
    result.push_back(i);
}
vector<int> rightsidde=rightside(node);
for(int i:rightsidde){
    result.push_back(i);
}

return result;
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
    vector<int> result=sol.boundary(node);
     
for(int i:result){
    cout<<i<<" ";
}
}
