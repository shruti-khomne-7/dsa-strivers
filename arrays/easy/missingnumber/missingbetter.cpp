#include<bits/stdc++.h>
using namespace std;


int missingNum(vector<int> &arr) {
int n=arr.size();
vector<int> hash(n+2,0);
for(int i=0;i<n;i++){
hash[arr[i]]++;
}

for(int i=1;i<n;i++){
if(hash[i]==0){
    return i;
}}
  return -1;
}

int main() {
    vector<int> arr = {8, 2, 4, 5, 3, 7, 1};
    int res = missingNum(arr);
    cout << res << endl;
    return 0;
}