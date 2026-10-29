//LongestCommonPrefix
#include<bits/stdc++.h>
using namespace std;

class Solution{
public:
string commonprefix(vector<string> &prefix){
    string ans="";
    sort(prefix.begin(),prefix.end());
    int n=prefix.size()-1;
    string last=prefix[n];
    string first=prefix[0];
    for(int i=0;i<first.size();i++){

        if(first[i]!=last[i]){
            return ans;
        }
        ans += first[i];
    }

return ans;
}
};

int main(){
Solution sol;
vector<string> prefix={"fleet","flight","flown"};
cout<<sol.commonprefix(prefix);

}