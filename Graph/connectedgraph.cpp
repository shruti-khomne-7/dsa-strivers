#include<bits/stdc++.h>
using namespace std;
class Solution{
    
public:
    int connected(int v,vector<vector<int>> edges){
        int graph=0;
        int visited[v]={0};
vector<int> adj[v];

for(auto w:edges){


    
adj[w[0]].push_back(w[1]);
adj[w[1]].push_back(w[0]);
}

for(int i=0;i<v;i++){
    if(!visited[i]){
        graph++;
        visited[i]=1;
        queue<int> q;
        q.push(i);
        while(!q.empty()){
            int node=q.front();
            q.pop();
        for(auto j:adj[node]){
            if(!visited[j]){
                visited[j]=1;
                q.push(j);
            } 
        }
    }
    }
}
return graph;
}
};
int main(){

int V=5;
vector<vector<int>> edges={{0,1},{1,2},{3,4}};
Solution sol;
cout<<"graph no. is ";
int g=sol.connected(V,edges);
cout<<g;
}