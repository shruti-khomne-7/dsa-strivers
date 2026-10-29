//ReverseWords
#include<bits/stdc++.h>
using namespace std;

class Solution{
public:
string a;
string ans;
string reversing(string s){
for(int c=s.length()-1;c>=0;c--){
if(s[c] == ' '){
reverse(a.begin(),a.end());
 a+=' ';
ans+=a;
a="";
}
else{
   
    a+=s[c];
}
}
reverse(a.begin(),a.end());
ans+=a;

return ans;}
};

int main()
{
string s="every since i was a kid i was legit";
Solution sol;
cout<<sol.reversing(s);

}