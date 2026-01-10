#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int swapalt(int a[],int n){
int start=0;
int next=1;
while(start<=(n- 2)){
    swap(a[start],a[next]);
 start=start+2;
 next=next+2;
    
}
}
void printarray(int a[],int n){
for(int i=0;i<n;i++){
    cout<<a[i]<<" ";
}
}

int main(){
    int a[100];
    int n;
    cin>>n;
for(int i=0;i<n;i++){
    cin>>a[i];
}
swapalt(a,n);
printarray(a,n);
}





