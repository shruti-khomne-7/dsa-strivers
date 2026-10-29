
#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
   int longestSubarray(vector<int> &nums, int k){
int n=nums.size();
int left=0;
int right =0;
int sum=nums[0];
int len=0;
int maxlen=0;
while(right<n){
    while(left<=right && sum>k){
        sum -= nums[left];
        left++;
    }
    if(sum==k){
        len=(right-left+1);
        maxlen=max(maxlen,(right-left+1));
}
    right++;
    if(n<right){
    sum += nums[right];}
}
        
    return maxlen;}
};

int main()
{
    vector<int> a = { 5,2,3,1,2,1,1,1,1,1 };
    int k = 5;

    // Create an instance of the Solution class
    Solution solution;
    // Function call to get the result
    int len = solution.longestSubarray(a, k);
    
    cout << "The length of the longest subarray is: " << len << "\n";
    return 0;
}
