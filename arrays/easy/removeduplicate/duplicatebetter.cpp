#include<bits/stdc++.h>
using namespace std;
int duplicate(int arr[],int n){

int count=0;
    for(int i=0;i<n;i++){
if(arr[i]!=arr[i-1]){
    count++;
}
}

int index=1;
for(int i=0;i<n;i++){

    if(arr[i]!=arr[i+1]){
arr[index]=arr[i+1];
index++;
    }
}


return count;
}

int main(){
    int arr[9]={1,1,2,3,3,3,89,89,90};
    int count=duplicate(arr,9);
   cout<<"duplicate number "<< count<<" ";
for(int i=0;i<count;i++){
 cout<<arr[i]<<" ";
 }
}