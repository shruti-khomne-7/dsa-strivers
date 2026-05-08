#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    // Function to find maximum consecutive 1's in an array
    int findMaxConsecutiveOnes(vector<int> &nums) {
        int maxcount=0;
        int count=0;
        int n=nums.size();
        for(int i=0;i<n;i++){
if(nums[i]==0){
    count=0;
}
else{
    count++;
}
if(count>maxcount){
    maxcount=count;
}
        }
   return maxcount; }
};

int main() {
    // Input array
    vector<int> nums = {1, 1, 0, 1, 1, 1};

    // Create Solution object
    Solution obj;

    // Get answer
    int ans = obj.findMaxConsecutiveOnes(nums);

    // Print result
    cout << "The maximum consecutive 1's are " << ans;
    return 0;
}
