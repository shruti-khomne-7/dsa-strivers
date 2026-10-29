//convertadjmatrixtolist
#include<bits/stdc++.h>
using namespace std;


int main(){
    int m,n;
cin>>m>>n;
int adj[n+1][n+1];
for(int i=0;i<m;i++){
    int u,v;
    cin>>u,v;
    adj[u][v]=1;
    adj[v][u]=1;
}
vector<int> v[n+1];
for(int i=0;i<=n;i++){
    for(int j=0;j<=n;j++)
    if(adj[i][j]==1)
{v[i].push_back(j);}
}
    
 }