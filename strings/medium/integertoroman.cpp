//integertoroman
#include<bits/stdc++.h>
using namespace std;

class Solution{
public:
string converted(int num){
    vector<pair<string,int>> v= {  {"M",1000},{"CM",900},{"D",500},{"CD",400},{"C",100},{"XC",99},{"L",50},
 {"XL",40},{"X",10},{"IX",9},{"V",5},{"IV",4},{"I",1} };

string s="";
for(int i=0;i<v.size();i++){
    while(v[i].second <=num){

        s += v[i].first;
num -= v[i].second;
}

}

return s;

}
};
int main(){

int i;
cin>>i;


Solution sol;
cout<<sol.converted(i);
return 0;
}

