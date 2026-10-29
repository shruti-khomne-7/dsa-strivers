//LargestOddNumber
#include<bits/stdc++.h>
using namespace std;

int main(){
    string s;
    cin>>s;
    int n=s.length();
    for(int i=n-1;i>=0;i--){
if((s[i]-'0')%2!=0){
cout<<s;
break;
}

s.erase(i,1);
}

    return 0;
}