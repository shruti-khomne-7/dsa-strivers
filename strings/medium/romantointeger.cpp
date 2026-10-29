//romantointeger
#include<bits/stdc++.h>
using namespace std;

int main(){
    string s;
cin>>s;
int ans=0;
int n=s.size();
map<char,int> v={{'I',1},{'V',5},{'X',10},{'L',50},{'C',100},{'D',500},{'M',1000}};
int i=0;
while(i<n){

    if(i<n-1 && v[s[i]] < v[s[i+1]]){
        ans += (v[s[i+1]]-v[s[i]]);
        i=i+2;
    }
    else{
        ans += v[s[i]];
        i++;
    }
}
cout<<ans;
return 0;
}