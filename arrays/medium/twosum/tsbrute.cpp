#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    // Function to check if any two numbers sum up to target (variant 1)
    string twoSumExists(vector<int>& arr, int target) {
      int n=arr.size();
      for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(arr[i]+arr[j]==target)
            {
                return "YES";
            }
        }
      }
return "NO";
    }

    // Function to return indices of two numbers that sum to target (variant 2)
    vector<int> twoSumIndices(vector<int>& arr, int target) {
       int n=arr.size();
      for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(arr[i]+arr[j]==target)
            {
                return {i,j};
            }
        }
      }
return {-1,-1};
    }
};

int main() {
    Solution sol;

    vector<int> arr = {2, 6, 5, 8, 11};
    int target = 14;

    // Variant 1
    cout << sol.twoSumExists(arr, target) << "\n";

    // Variant 2
    vector<int> res = sol.twoSumIndices(arr, target);
    cout << "[" << res[0] << ", " << res[1] << "]\n";

    return 0;
}
