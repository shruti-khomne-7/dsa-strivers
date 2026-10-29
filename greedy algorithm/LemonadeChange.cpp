//LemonadeChange
#include<bits/stdc++.h>
using namespace std;

class Solution{
    public:
bool lemonade(vector<int> l){
int five=0;
int ten=0;
for(int i=0;i<l.size();i++)
{
    if(l[i]==5){
    five++;
}
else if(l[i]==10){
    if(five){
        five--;
        ten++;
    }
    else{
        return false;
    }
}
else{
    if(five&&ten){
        five--;
        ten--;
    }
    else if(five>2){
        five=five-3;
    }
     else{
        return false;
     }

}
}
return true;}
};
int main(){
    vector<int> customers={5,5,10,5,15};
    Solution sol;
    cout<<boolalpha<<sol.lemonade(customers);
}