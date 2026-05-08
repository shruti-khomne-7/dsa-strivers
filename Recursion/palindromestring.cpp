#include<bits/stdc++.h>
using namespace std;
bool palindrome(string s,int n,int i){

if(i>n)
return 1;  

if(s[i]!=s[n])
return 0;

return palindrome(s,n-1,i+1);
}

int main(){
    string s;
    int i,n;
    cout<<"enter the string for palindrome"<<endl;
    getline(cin,s);
n=s.length();
(palindrome(s,n-1,0)) ? cout<<"yes" : cout<<"no"<<endl;

}