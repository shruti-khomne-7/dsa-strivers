#include<bits/stdc++.h>
using namespace std;
int duplicate(int arr[],int n){

    set<int> st;
for(int i=0;i<n;i++){
st.insert(arr[i]);
}
int index=0;
for(auto i:st){
    arr[index++]=i;

}
int m=st.size();
for(int i=0;i<m;i++){
    cout<<arr[i]<<" ";
 }
return m;
}

int main(){
    int arr[9]={1,1,2,3,3,3,89,89,90};
    
   cout<<"duplicate number "<< duplicate(arr,9);
 
}