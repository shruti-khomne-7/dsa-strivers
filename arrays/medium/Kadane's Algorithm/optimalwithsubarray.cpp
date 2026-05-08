#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    // Function to find maximum sum of subarrays
    int maxSubArray(vector<int>& nums) {
      long long maxi=0;
      int sum=0;
      int p=0;
      int q=0;
      int start=0;
      int n=nums.size();
      for(int i=0;i<n;i++){
sum += nums[i];
if(sum>maxi){
    maxi=sum;
    p=start;
    q=i;
}
if(sum<0){
    sum=0;
start=i+1;
}

      }
      for(int i=p;i<=q;i++){
        cout<<nums[i]<<" ";
      }

        return maxi;
    }
};

int main() {
    vector<int> arr = { -2, 1, -3, 4, -1, 2, 1, -5, 4 };

    // Create an instance of Solution class
    Solution sol;

    int maxSum = sol.maxSubArray(arr);

    // Print the max subarray sum
    cout << "The maximum subarray sum is: " << maxSum << endl;

    return 0;
}
