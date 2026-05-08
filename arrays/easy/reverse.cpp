#include<iostream>
#include<bits/stdc++.h>
using namespace std;
//1 2 3 to 3 2 1
int reverse(int a[],int n){
    int i=0;
    int end=n-1;
while(i<=end){
swap(a[i],a[end]);
i++;
end--;
}
for(int i=0;i<n;i++){
    cout<<a[i]<<" ";
}
}


int main(){
int a[100];
int n;
cout<<"enter the total numbers ";
cin>>n;
cout<<"enter the numbers ";
for(int i=0;i<n;i++){
    cin>>a[i];
}
reverse(a,n);

}

