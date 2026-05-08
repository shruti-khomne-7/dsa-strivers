#include<bits/stdc++.h>
using namespace std;
int largestno(int arr[],int n){

int l=arr[0];
    for(int i=0;i<n;i++){
   if(arr[i]>l){
    l=arr[i];
    swap(l,arr[i]);
   }
  } 
  return arr[1];
}

int main(){
    int n;
  int arr[100];
  cout<<"enter the num of elements in array"<<endl;
  cin>>n;
  cout<<"enter the array elements"<<endl; 
  for(int i=0;i<n;i++){
    cin>>arr[i];
  } 

cout<<largestno(arr,n);

}