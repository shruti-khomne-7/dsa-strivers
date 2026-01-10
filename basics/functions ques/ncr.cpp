#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int factorial(int n){
    int fact=1;
    for(int i=1;i<=n;i++)
    {
        fact=fact*i;
    }
    return fact;
}
int cpr(int n,int r){
int cpr=((factorial(n))/(factorial(n-r)*factorial(r)));
 cout<<"combination for "<<n<<"c"<<r<<": " <<cpr<<endl;
}

int main(){
int n,r;
cin>>n>>r;
cpr(n,r);
}