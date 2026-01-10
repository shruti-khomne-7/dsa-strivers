#include<iostream>
#include<bits/stdc++.h>
using namespace std;

bool linearSearch(int arr[],int n,int key){
for(int i=0;i<n;i++){
    if(arr[i]==key){
        cout<<"found at "<<i<<endl;
return 1;
}
}
return 0;
}

int main(){
    int key,n,i;
    int a[100];
    cout<<"enter the total no. in array"<<endl;
    cin>>n;
    cout<<"enter the elements in the array "<<endl;
    for(int i=0;i<n;i++){
            cin>>a[i];}
    cout<<"enter the key to search"<<endl;
    cin>>key;
    bool found =linearSearch(a, n, key);
    if(found){
    cout<<key<<" found";}
    else{
        cout<<"not found";
    }
}