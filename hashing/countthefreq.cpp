#include<bits/stdc++.h>
using namespace std;


int freqcount(int arr[],int n,int x){
vector<int> hash(n+1,0);
for(int i=0;i<n;i++){
    hash[arr[i]]++;
}
return hash[x];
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