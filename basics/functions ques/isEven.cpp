#include<iostream>
#include<bits/stdc++.h>
using namespace std;

 bool ifeven(int n){
    if(n&1){
      return 0;
    }
    else{
      return 1;
    }
}
int main(){
  int n;
  cin>>n;   
  if(ifeven(n)){
      cout<<"even";
    }
    else{
      cout<<"odd";
    }
}