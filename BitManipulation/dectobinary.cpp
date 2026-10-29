#include<bits/stdc++.h>
using namespace std;
string dectobin(int x){

    string ans="";
while(x>0){
ans+=(x%2)+'0';
x=x/2;
}

reverse(ans.begin(),ans.end());
return ans;

}
int main(){

    string s=dectobin(56);
     

}





