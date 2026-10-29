//ValidParanthesisChecker bruteforce
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
/*//brute force
    bool isValid(string& s, int i, int open) {
        if(open<0)return false;
        if(i==s.length())return open==0;
        if(s[i]=='('){
            return isValid(s,i+1,open+1);
        }
        else if(s[i]==')'){
            return isValid(s,i+1,open-1);
        }
        else{
            return isValid(s,i+1,open-1)||isValid(s,i+1,open)||isValid(s,i+1,open-1);
        }
    }
        */
//optimal
 bool isValid(string& s, int i, int open){
    int minopen=0;
    int maxopen=0;
    for(char c:s){
if(c=='('){
    minopen++;
    maxopen++;
}
else if(c==')'){
    minopen--;
    maxopen--;
}
else{
    minopen--;
    maxopen++;
}
if(maxopen<0)return false;
minopen=max(minopen,0);}
 return minopen==0;   }
 

};
// Driver Code
int main() {
    string s;
    cout << "Enter the string: ";
    cin >> s;

    Solution sol;
    if (sol.isValid(s, 0, 0)) {
        cout << "Valid parenthesis string\n";
    } else {
        cout << "Invalid parenthesis string\n";
    }

    return 0;
}
