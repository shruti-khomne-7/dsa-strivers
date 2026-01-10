#include<iostream>
#include<bits/stdc++.h>
using namespace std;

//number = 235 
// product = 2*3*5=30
// sum  = 2+3+5=10
int main(){
int sum=0;
int prod=1;
int n;
cout<<"enter the number for the formulation";
cin>>n;
while(n!=0){
 int digit =n%10;
 sum=sum+digit;
 prod=prod*digit;
 n=n/10;
}

cout<<"sum is "<<sum;
cout<<"product is "<<prod;

}