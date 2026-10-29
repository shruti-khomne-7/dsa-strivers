//Sum of Beauty of All Substrings
//beauty.cpp
#include<bits/stdc++.h>

using namespace std;
class Solution{
public:
int beauty(string s){
int x=0;
for(int i=0;i<s.size();i++){
    int freq[256]={0};
    for(int j=i;j<s.size();j++){
         freq[s[j]]++;
         int minn=INT_MAX;
         int maxx=INT_MIN;
         for(int k=0;k<256;k++){
            if(freq[k]>0)
       {     minn=min(minn,freq[k]);
            maxx=max(maxx,freq[k]);}
         }
         x+=maxx-minn;
    }
}

return x;

}

};
int main(){

string s="aabcb";
Solution sol;
cout<<sol.beauty(s);
}