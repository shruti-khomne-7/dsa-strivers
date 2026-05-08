#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    //Function to find leaders in an array.
    vector<int> leaders(vector<int>& nums) {
  vector<int> ans;
  int n=nums.size();
  int maxi= nums[n-1];
  ans.push_back(maxi);
for( int i=n-2;i>=0;i--){
if(nums[i]>maxi){
    ans.push_back(nums[i]);
    maxi=nums[i];
}
}
reverse(ans.begin(),ans.end());
        return ans;
    }
};

int main() {
    vector<int> nums = {1, 2, 5, 3, 1, 2};

    // Create an instance of the Solution class
    Solution finder;

    // Get leaders using class method
    vector<int> ans = finder.leaders(nums);

    cout << "Leaders in the array are: ";
    for (int i = 0; i < ans.size(); i++) {
        cout << ans[i] << " ";
    }
    cout << endl;

    return 0;
}