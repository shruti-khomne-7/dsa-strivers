//ReverseWordsoptimal
#include<bits/stdc++.h>
using namespace std;

class Solution{
public:
string reversing(string s){
    int i=s.length()-1;

 string result="";
while(i>=0){
    while(i>=0&&s[i]==' '){
i--;
}
if(i<0) break;
int end=i;
while(i>=0 && s[i]!=' '){
    i--;
}
string ans=s.substr(i+1,end-i);
if(!result.empty()){
    result+=" ";
}
result+=ans;
}

return result;}
};

int main(){
    Solution sol;
    string s="zaamana lage";
    cout<<sol.reversing(s);
    return 0;
}