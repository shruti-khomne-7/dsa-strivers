
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
       sort(nums.begin(),nums.end());
       int lastsmall=nums[0];
       int n=nums.size();
       int maxx=0;
          int cnt=1;
            for(int i=1;i<n;i++){
             
                if(nums[i]==lastsmall + 1){
                    cnt++;
                   lastsmall=nums[i];
                }
       
                else if(nums[i]==lastsmall){
                    continue;
                }
                else{
                    cnt=1;
                    lastsmall=nums[i];
                }
   maxx=max(maxx,cnt);
            }
    return maxx;  
     }
};

int main() {
    vector<int> a = {100, 4, 200, 1, 3, 2};

    // Create an instance of the Solution class
    Solution solution;

    // Function call for longest consecutive sequence
    int ans = solution.longestConsecutive(a);
    cout << "The longest consecutive sequence is " << ans << "\n"; 
    return 0;
}
