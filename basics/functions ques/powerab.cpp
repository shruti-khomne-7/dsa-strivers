#include<iostream>
#include<bits/stdc++.h>
using namespace std;
//a raised to b
int ans=1;
int power(int a, int b){
for(int i=0;i<b;i++){
    ans=ans*a;
    
}return ans;
}
int main(){
    int a,b;
    cout<<"enter a and b ";
    cin>>a>>b;
power(a,b);
cout<<ans;
}