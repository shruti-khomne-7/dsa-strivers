//2scomplement
#include<bits/stdc++.h>
using namespace std;

 string onescomplement(string s){for(char &c:s){c=(c=='0')?'1':'0';};return s;}

string scomplement(string s){
 s=onescomplement(s);
  int n=s.length()-1;
  for(int i=n;i<=0;i--){
    if(s[i]=='0'){s[i]='1';break;}
    else{
        s[i]='0';
    }
  }
return s;

}

int main()
{cout<<scomplement("1010010");}
