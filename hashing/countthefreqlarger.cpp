#include<bits/stdc++.h>
using namespace std;
// unordered map is used.

int freqcount(int arr[],int n,int x){
unordered_map<int,int> mp;
for(int i=0;i<n;i++){
    mp[arr[i]]++;
}
return mp[x];
}
int main(){
    int arr[100];
    int n;
    cout<<"enter the no. of elements"<<endl;
cin>>n;
cout<<"enter the array elements"<<endl;
    for(int i=0;i<n;i++){
        cin>>arr[i];
        
    }
    int x;
    cout<<"enter the x"<<endl;
    cin>>x;
    cout<<"frequency count is "<<freqcount(arr,n,x)<<endl;
}