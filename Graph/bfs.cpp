#include<bits/stdc++.h>
using namespace std;
class Solution{

    public:
vector<int> bfs(int start,vector<vector<int>> &adj,int V){
    queue<int> q;
    q.push(start);
 vector<int> vis(V,0);
    vis[start]=1;
    vector<int> bbfs;
 
    while(!q.empty()){
int node=q.front();
q.pop();
bbfs.push_back(node);
for(auto x:adj[node]){
    if(!vis[x]){
vis[x]=1;
q.push(x);
     }}
    }
return bbfs;
}};

int main(){
int V=5;
   vector<vector<int>> adj(V);
    adj[0] = {1, 2};
    adj[1] = {0, 3, 4};
    adj[2] = {0};
    adj[3] = {1};
    adj[4] = {1};
Solution sol;
    vector<int> result=sol.bfs(0,adj,V);
    for(int i:result){
        cout<<i<<" ";
    }

}
