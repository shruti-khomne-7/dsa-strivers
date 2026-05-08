#include<bits/stdc++.h>
using namespace std;


void reverse(int i,int arr[],int n){

if(i>=n/2)
    return;

swap(arr[n-i-1],arr[i]);
 reverse(i+1,arr,n);


}



int main(){
    int arr[5];
    int i;
    int n=5;
    for(i=0;i<5;i++){
 cin>>arr[i];       
    }

 reverse(0,arr,n);

  for(i=0;i<5;i++){
cout<<arr[i];     
    }
}