#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    int digit=0;
    int reversenum=0;
    cout<<"enter the no. to reverse ";
    cin>>n;
    while(n!=0){
    digit=n%10;
    if(reversenum>INT_MAX && reversenum<INT_MIN){
         cout<<"0";
    }
    reversenum=(reversenum*10)+digit;
     n=n/10; 
   
}
  cout<<reversenum;
}