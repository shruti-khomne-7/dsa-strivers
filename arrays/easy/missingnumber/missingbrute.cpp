#include<bits/stdc++.h>
using namespace std;

int missingNum(vector<int>& arr) {

int n=arr.size();
for(int i=1;i<=n;i++){
    int count=0;
    for(int j=0;j<n;j++){
    if(i==arr[j]){
        count++;
    }}
    if(count==0){
        return i;
    }
}
  return -1;
}

int main() {
    vector<int> arr = {8, 2, 4, 5, 3, 7, 1}; 
    cout << missingNum(arr) << endl; 
    return 0;
}