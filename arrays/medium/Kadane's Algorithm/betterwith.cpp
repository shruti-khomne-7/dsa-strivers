#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    
    int maxSubArray(vector<int>& nums) {
        int p,q;
       int maxi=INT_MIN;
       int n=nums.size();
       for(int i=0;i<n;i++){
         int sum=0;
        for(int j=i;j<n;j++){
                sum += nums[j];   
        
        if(maxi<sum){
            maxi=sum;
            p=i;
            q=j;
        }}
        
       }
       cout<<"[";
       for(int k=p;k<=q;k++){
         cout<<nums[k]<<", ";
       }
       cout<<"]";
        return maxi; 
    }
};

int main() {
    vector<int> arr = { -2, 1, -3, 4, -1, 2, 1, -5, 4};
    
    //create an instance of Solution class
    Solution sol;
    
    int maxSum = sol.maxSubArray(arr);
    
    //Print the max subarray sum
    cout << "The maximum subarray sum is: " << maxSum << endl;
    return 0;
}
