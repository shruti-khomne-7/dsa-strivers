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
vector<vector<int>> zigzag(TreeNode* node){
    vector<vector<int>> result;
  
  queue<TreeNode*> q;
  q.push(node);
  bool turn=true;
  while(!q.empty()){
    int size=q.size();
    vector<int> ans(size); 
    for(int i=0;i<size;i++){
        TreeNode* temp=q.front();
        q.pop();
        int index=(turn)?i:(size-i-1);
        ans[index]=temp->data;
        if(temp->left){
q.push(temp->left);
        }
         if(temp->right){
q.push(temp->right);
        }
      

    }
      turn = !turn;
        result.push_back(ans);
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
    vector<vector<int>> result=sol.zigzag(node);
       cout<<"[";
    for(int i=0;i<result.size();i++)

{vector<int> first=result[i];
    cout<<"[";
for(int x: first){
    cout<<x<<" ";
}
cout<<"]"<< endl;
}
 cout << "]" ;

}
