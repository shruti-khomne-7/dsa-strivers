//JumpGame_1
#include<bits/stdc++.h>
using namespace std;

class Solution{
    public:
    bool jumpgame(vector<int> jump){

int n=jump.size();
int maxx=0;
for(int i=0;i<n;i++){
if(i>maxx){
    return false;
}
maxx=max(maxx,i+jump[i]);
}

   return true; }
};

int main(){
     vector<int> jump={2,1,1,2,1,1,3};
     Solution sol;
    cout<<boolalpha<< sol.jumpgame(jump);
}