//sortcharacterbyfrequency
#include<bits/stdc++.h>
using namespace std;


class Solution{
    public:
 
string sorting(string s){
    string ans;
unordered_map<char,int> mp;
for(char c:s){
  mp[c]++;

}
vector<pair<int,char>> v;
for(auto p:mp){
    if(p.second>0){
        v.push_back({p.second,p.first});
    }
}
sort(v.rbegin(),v.rend());
for(auto p:v){
ans += string(p.first,p.second);
}
    return ans;
}
};
int main(){
    string s="tree";
    Solution sol;
    cout<<sol.sorting(s);
}