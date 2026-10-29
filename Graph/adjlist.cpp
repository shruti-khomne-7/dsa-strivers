#include<bits/stdc++.h>
using namespace std;
int main()

{
    int n,m;
cin>>n>>m;
//n is edges and m is vertices
vector<int> adj[n+1];
for(int i=0;i<m;i++){
    int u,v;
    cin>>u>>v;
adj[u].push_back(v);
adj[v].push_back(u);
}
for(int j=0;j<n;j++){
  cout<<j<<"->";

  for( auto i:adj[j]){
 cout<<i<<" ";  
}
cout<<endl;

}

}



