#include<bits/stdc++.h>
using namespace std;
int duplicate(int arr[],int n){

if(n==0){
    return 0;
}

    int j=0;
for(int i=1;i<n;i++){
if(arr[j]!=arr[i]){
j++;
arr[j]=arr[i];
}
}
return j+1;

}

int main(){
    int arr[9]={1,1,2,3,3,3,89,89,90};
    int count=duplicate(arr,9);
   cout<<"duplicate number "<< count<<" ";
for(int i=0;i<count;i++){
 cout<<arr[i]<<" ";
 }
}