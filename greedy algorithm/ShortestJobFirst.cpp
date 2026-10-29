//ShortestJobFirst
#include<bits/stdc++.h>
using namespace std;

class Solution{
    public:
    
int sjf(vector<int> s){
int sum=0;
int waitlist=0;

sort(s.begin(),s.end());
for(int i=0;i<s.size();i++){
    
    waitlist+=sum;
    sum+=s[i];
    
}
return waitlist/s.size();}

};

int main(){

    Solution sol;
    vector<int> s={1,2,3,6,7};
    cout<<sol.sjf(s);
}