#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    //Function to find leaders in an array.
    vector<int> leaders(vector<int>& nums) {
int n=nums.size();

vector<int> leaderr;
for(int i=0;i<n;i++){
    bool leader=true;
    for(int j=i+1;j<n;j++){
        if(nums[i]<nums[j]){
leader=false;
break;
        }
    }
    if(leader){
leaderr.push_back(nums[i]);
    }
}
  return leaderr;  }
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