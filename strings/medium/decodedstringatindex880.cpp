//decodedstringatindex880
#include<bits/stdc++.h>
using namespace std;

class Solution{
    public:
string decode(string s,int k){
    string c;
    string ans;
    int n=s.size();
for(int i=0;i<n;i++){
if(s[i]>=48 || s[i]<= 52){
    string x=c;
    
    for(int j=0;j<s[i];j++){
     c += x;
    }
 
}
   c += s[i];
}
ans=c[k];
return ans;
}
};

int main(){
Solution sol;
string s="ha222";
int k=10;
cout<<sol.decode(s,k);
    return 0;
}