#include <bits/stdc++.h>
using namespace std;


class Solution {
public:
    
    int getSingleElement(vector<int>& arr) {
        int n = arr.size();
        int xor1=0;

        for(int i=0;i<n;i++){
xor1^=arr[i];

        }
      

        return xor1;
}};


int main() {
    vector<int> arr = {3,3,5, 1, 2, 1, 2};

    Solution obj;
    int ans = obj.getSingleElement(arr);

    cout << "The single element is: " << ans << endl;

    return 0;
}
