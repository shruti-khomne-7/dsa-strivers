#include<iostream>
#include<bits/stdc++.h>
using namespace std;
// 1 1 2 5 7 12 19 31
int main(){
int i, n;
int t1=0;
int t2=1;
int nextterm;
cout<<"enter the number for fibonacci series: ";
cin>>n;
for(i=1;i<n;i++)
{
    nextterm=t1+t2;
    t1=t2;
    t2=nextterm;
}
cout<<t2;
}