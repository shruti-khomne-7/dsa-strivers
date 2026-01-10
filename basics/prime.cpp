#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cout<<"enter the number to find if its a prime"<<endl;
    cin>>n;
  int i=2;
  int count=0;
  while(i<=n){
    if(n%i==0){
      count++;
}
i=i+1;
  }
  
if(count>=2)
  {cout<<"the number is not a prime"<<endl;}
else{
cout<<"the number is a prime  "<<endl;
}
}

