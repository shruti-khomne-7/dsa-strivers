//rotationofanother

#include<bits/stdc++.h>
using namespace std;

class Solution{
    public:
    bool rotationofanother(string s,string goal){
        if(s.length()!=goal.length()) return false;
        string s1=s+s;
return s1.find(goal)!=string::npos;
    }
};
int main(){
Solution sol;
string s="treatyoubetter";
string goal="youbettertreat";
string goal1="dieforyou";
cout<<boolalpha<<sol.rotationofanother(s, goal);

    return 0;
}