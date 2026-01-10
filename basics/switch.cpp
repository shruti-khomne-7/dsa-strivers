#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int main(){
double a,b;
char op;
cin>> a >> b;
cin>> op;
switch(op){
case '+':
 cout<<a+b;
 break;
case '-':
 cout<<a-b;
 break;
case '*':
 cout<<a*b;
 break;
case '/':
 cout<<a/b;
 break;
default:
cout<<"this is a default case";
break;
}
}