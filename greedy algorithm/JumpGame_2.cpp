//JumpGame_2
#include<bits/stdc++.h>
using namespace std;

class Solution{
    public:
   int jumpgame(vector<int> jump){
int jumps=0;
int n=jump.size();
int far=0;
int current=0;
for(int i=0;i<n-1;i++){
far=max(far,jump[i]+i);

if(current==i){
    jumps++;
    current=far;
}}

   return jumps; }
};

int main(){
     vector<int> jump={2,1,1,2,1,3};
     Solution sol;
    cout<< sol.jumpgame(jump);
}