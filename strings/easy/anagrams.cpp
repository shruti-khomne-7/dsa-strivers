//anagrams
#include<bits/stdc++.h>
using namespace std;

class Solution{
    public:
    bool anagrams(string s1,string s2){
        if(s1.length()!=s2.length()) return false;

       int mp[26]={0};

         for(int i=0;i<s1.length();i++){
mp[s1[i]]++;

      }
               for(int i=0;i<s2.length();i++){

mp[s2[i]]--;
      }
      for(int i=0;i<26;i++){
if(mp[i]!=0){
    return false;
}

      }
return true; 
    }
};
int main(){
Solution sol;
string s1="treatyoubetter";
string s2="youbettertreat";

cout<<boolalpha<<sol.anagrams(s1,s2);

    return 0;
}