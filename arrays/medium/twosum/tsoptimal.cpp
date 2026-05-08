#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    // Variant 1: Check if two numbers sum to target using two-pointer approach
    string twoSumExists(vector<int> arr, int target) {
        int n=arr.size();
        int left=0;
        int right=n-1;
        sort(arr.begin(),arr.end());
         while(left<right){
           int sum = arr[left]+arr[right];
         if(sum==target){
            return "YES";
         }
         else if(sum<target){
            left++;
         }
         else if(sum>target){
            right--;
         }
         }
         return "NO";
    }

    // Variant 2: Return original indices of two numbers that sum to target
    vector<int> twoSumIndices(vector<int> a, int target) {
      int n=a.size();
        int left=0;
        int right=n-1;
        vector<pair<int,int>> arr;
        for(int i=0;i<n;i++)
           {arr.push_back({a[i],i});}

        sort(arr.begin(),arr.end());
        while(left<right){
           int sum = arr[left].first+arr[right].first;
         if(sum==target){
        return {arr[left].second,arr[right].second};
         }
         else if(sum<target){
            left++;
         }
         else{
            right--;
         }
         }
         return {-1,-1};
    }
};

int main() {
    Solution sol;
    vector<int> arr = {2, 6, 5, 8, 11};
    int target = 14;

    cout << sol.twoSumExists(arr, target) << "\n";
    vector<int> res = sol.twoSumIndices(arr, target);
    cout << "[" << res[0] << ", " << res[1] << "]\n";

    return 0;
}
