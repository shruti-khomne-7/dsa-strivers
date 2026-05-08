#include<bits/stdc++.h>
using namespace std;
int bintodec(string s){
int ans=0;
int power=0;
for(int i=s.length()-1;i>=0;i--){
    ans+=(s[i]-'0')*pow(2,power);
power++;
}
return ans;
}

int main(){
 cout<<bintodec("101");

}