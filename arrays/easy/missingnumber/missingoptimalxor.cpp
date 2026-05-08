#include <iostream>
#include <vector>
using namespace std;

int missingNum(vector<int> &arr) {
    int n=arr.size();
    int xor1=0;
  
for(int i=0;i<n;i++){
xor1 ^= arr[i];
xor1 ^= (i+1);
}

xor1=xor1^(n+1);


  return xor1;
}

int main() {
    vector<int> arr = {8, 2, 4, 5, 3, 7, 1};  
    cout << missingNum(arr);  
    return 0;
}