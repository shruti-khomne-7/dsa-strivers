//IsomorphicString
#include<bits/stdc++.h>
using namespace std;

class Solution{
    public:
bool isomorphic(string s1,string s2){
    if(s1.length()!=s2.length()) return false;
    int m1[265]={0};
     int m2[265]={0};
for(int i=0;i<s1.length();i++){
  if(m1[s1[i]]!=m2[s2[i]]){ return false;}

  m1[s1[i]]=i+1;
  m2[s2[i]]=i+1;
}



return true;}
};

int main(){
    string s1,s2;

cin>>s1;
cin>>s2;

Solution sol;
cout<<boolalpha<<sol.isomorphic(s1,s2);


}