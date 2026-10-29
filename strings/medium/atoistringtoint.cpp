//atoistringtoint
#include<bits/stdc++.h>
using namespace std;

int main(){
    string s="";
    int i=0;
    long long ans=0;
    cin>>s;

    while(s[i]==' '||s[i]=='_'){
        i++;
    }

    int sign=1;
    if(s[i]=='+' || s[i]=='-'){
        if(s[i]=='-'){
            sign=-1;
        }
        i++;
    }
    while(i<s.size()&&(s[i]<='9'&&s[i]>='0'))
    { 
     ans = (ans*10)+s[i]-'0';
    i++;


if(ans*sign>INT_MAX){
  cout<<INT_MAX;
  return 0;
}
else if(ans*sign<INT_MIN){
  cout<<INT_MIN;
  return 0;
}
    }

    cout<<ans*sign;
    return 0;
}