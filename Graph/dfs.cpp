#include<bits/stdc++.h>
using namespace std;
class Solution{

    public:
void dfs(int node,vector<int> &vis,vector<vector<int>> &adj,vector<int> &ddfs){
    vis[node]=1;
    ddfs.push_back(node);
    for(auto i:adj[node])
   { 
    if(!vis[i]){
dfs(i,vis,adj,ddfs);
    }
}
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
vector<int> ddfs;
vector<int> vis(V,0);
sol.dfs(0,vis,adj,ddfs);
    for(int i:ddfs){
        cout<<i<<" ";
    }

}
