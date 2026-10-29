//RemoveOutermostParentheses
#include<bits/stdc++.h>
using namespace std;

class Solution{
    public:
string removed(string s){
    string ans;
    int level=0;
for(char c: s){
    if(c=='('){
        if(level>0) ans+=c;
        level++;
    }
    else if(c==')'){
         level--;
        if(level>0) ans+=c;
       
    }
}
return ans;}
};
int main(){
    Solution sol;
    string s="(()())(())()";
    cout<<sol.removed(s);
}