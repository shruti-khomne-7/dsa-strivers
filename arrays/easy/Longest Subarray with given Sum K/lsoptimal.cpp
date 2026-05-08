#include <bits/stdc++.h>
using namespace std;

class Solution{
public:
    // Function to find the length of longest subarray having sum k
    int longestSubarray(vector<int> &nums, int k){
        int i=0,j=0;
        int n=nums.size();
        int sum=0;
        int maxlength=0;
         while(j<n){
while(sum<k){
sum+=nums[j];
j++;

}
if(sum==k){
maxlength=max(maxlength,j-i+1);
j++;
}
if(sum>k){
    sum-=nums[i];
    i++;
}
         }
  return maxlength;  }
};

int main() {
	vector<int> nums = {10, 5, 2, 7, 1, 9};
    int k = 9;
    
	// Creating an object of Solution class
	Solution sol;

	/* Function call to find the length
	of longest subarray having sum k */
	int ans = sol.longestSubarray(nums, k);

	cout << "The length of longest subarray having sum k is: " << ans;

	return 0;
}
