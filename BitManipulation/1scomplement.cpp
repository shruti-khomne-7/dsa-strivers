//1scomplement
#include<bits/stdc++.h>
using namespace std;

string scomplement(string s){
for(int i=0;i<s.length();i++){
    if(s[i]=='0'){
        s[i]='1';
    }
    else
      {  s[i]='0';}
    
}
return s;
}

int main()
{cout<<scomplement("1010010");}
