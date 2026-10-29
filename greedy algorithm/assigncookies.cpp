//assigncookies
#include<bits/stdc++.h>
using namespace std;

class Solution{
    public:
int assign(vector<int> c,vector<int> s){
    int n=s.size();
    int j=0;
    int count=0;
int i=0;
  while(j<n&&i<c.size())
{if(c[i]>=s[j]){
j++;
}
i++;
}

return j;
}
};
int main(){
vector<int> cookie={1,2};
vector<int> student={1,2,3};
Solution sol;
cout<<sol.assign(cookie,student);
}