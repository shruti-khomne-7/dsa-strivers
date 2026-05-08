#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    // Function to sort an array containing only 0s, 1s, and 2s
    void sortZeroOneTwo(vector<int>& nums) {
        int c1=0,c2=0,c0=0;
    int n=nums.size();
    for(int i=0;i<n;i++){
        if(nums[i]==0){
            c0++;
        }
        else if(nums[i]==1){
            c1++;
        }
        else{
            c2++;
        }}
    int index=0;
    for(int i=0;i<c0;i++){
        nums[index++]=0;
    }
    for(int i=0;i<c1;i++){
         nums[index++]=1;
    }
    for(int i=0;i<c2;i++){
         nums[index++]=2;
    }
     
    }
};

// Driver code
int main() {
    vector<int> finall = {0, 2, 1, 2, 0, 1};

    Solution sol;
    sol.sortZeroOneTwo(finall);

    cout << "After sorting:" << endl;
   for (int i = 0; i <finall.size(); i++) {
        cout << finall[i] << " ";
    }
    cout << endl;

    return 0;
}
