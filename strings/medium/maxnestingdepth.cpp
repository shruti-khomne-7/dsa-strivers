//maxnestingdepth
#include<bits/stdc++.h>
using namespace std;


class Solution{
public:
int nesting(string s){
int maxx=0;
int level=0;
for(char c:s){
    if(c=='('){
       level++;

 
    }
    else if(c==')'){
        level--;
    }
      maxx=max(maxx,level);
}
    return maxx;
}
};


int main(){
    Solution sol;
    string s;
    cin>>s;
    cout<<sol.nesting(s);
    return 0;
}