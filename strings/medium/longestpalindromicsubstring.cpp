//longestpalindromicsubstring

/*brute force 

#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
  string ans="";

bool ispalindrome(string &s){

int n=s.size()-1;
int i=0;
 while(i<=n){
    if(s[i]!=s[n]) return false;
 
 i++;
 n--;}
return true;}
    string longestPalindrome(string s) {
        int maxi=0;

      for(int j=0;j<s.size();j++) {
         string x="";
        for(int p=j;p<s.size();p++){
         x+=s[p];
        
        int m=x.size();
        if(ispalindrome(x)){
            if(m>maxi){
                maxi=m;
              ans=x;   
            }}

        }
      } 
   return ans; }
};

*/

//optimal


#include<bits/stdc++.h>
using namespace std;


class Solution{
public:
 int maxlen=0;
 int start=0;
void expand(int left,int right,const string &s){
    int n=s.size();
   
    while(left>=0&&right<n&&(s[left]==s[right])){
if((right-left+1) > maxlen){
    maxlen=right-left+1;
    start=left;
}

left--;
right++;
    }

}

string longestpalindrome(string s){

for(int i=0;i<s.size();i++){
   expand(i,i+1,s);
   expand(i,i,s);
    
}
    return s.substr(start,maxlen);
}
};


int main(){
    Solution sol;
    string s;
    cin>>s;
    cout<<sol.longestpalindrome(s);
    return 0;
}