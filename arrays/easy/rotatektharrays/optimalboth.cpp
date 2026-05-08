#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
void reversearray(vector<int>& nums,int s,int e) {
    while(s<e){
        swap(nums[s],nums[e]);
        s++;
        e--;
    }
    
    }

    vector<int> rotateArray(vector<int>& nums, int k, string direction) {
        int n=nums.size();
       k=k%n;
        if(direction=="right"){
     reversearray(nums,0,n-1);
     reversearray(nums,0,k-1);
     reversearray(nums,k,n-1);

        }
        else{
          reversearray(nums,0,k-1);
         reversearray(nums,k,n-1);
          reversearray(nums,0,n-1);
        }
        return nums;
    }
};


int main() {
    Solution sol;

    vector<int> nums = {1, 2, 3, 5, 6, 7};
    int k = 2;
    string dir = "right";

    vector<int> result = sol.rotateArray(nums, k, dir);

    for (int num : result) {
        cout << num << " ";
    }

    return 0;
}
