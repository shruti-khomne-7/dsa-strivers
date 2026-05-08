#include <bits/stdc++.h>
using namespace std;

// Solution class
class Solution {
public:
    // Function to find next permutation
    void nextPermutation(vector<int>& nums) {
      int n=nums.size();
      int index=-1;
     for(int i=n-1;i>0;i--){
        if(nums[i-1]<nums[i]){
index=i-1;
break;
        }}
    if(index==-1){
        reverse(nums.begin(),nums.end());
        return;
    }
    for(int i=n-1;i>index;i--){
        if(nums[i]>nums[index])
        {swap(nums[i],nums[index]);
        break;}
    }
       reverse(nums.begin() + index +1, nums.end());
      
    }
};

// Main function
int main() {
    // Input array
    vector<int> nums = {1, 2, 3};

    // Create object
    Solution sol;

    // Call the function
    sol.nextPermutation(nums);

    // Print result
    for (int num : nums) {
        cout << num << " ";
    }
    cout << endl;

    return 0;
}
