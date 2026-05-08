#include<bits/stdc++.h>
using namespace std;


int highlow(int arr[],int n){
unordered_map<int,int> mp;
int min=n;
int minn=0;
int maxx=0;
int max=0;
for(int i=0;i<n;i++){
    mp[arr[i]]++;
}
for(auto p: mp){
   int element=p.first;
   int count=p.second; 
   if(min>count){
    min=count;
    minn=element;
   }
    if(max<count){
    max=count;
    maxx=element;
   }
}

cout<<"minimum "<<minn;
return maxx;
}
int main(){
    int arr[6]={1,2,2,3,3,3};
    cout<<" "<<highlow(arr,6);
}