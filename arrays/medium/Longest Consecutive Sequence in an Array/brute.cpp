
#include <bits/stdc++.h>
using namespace std;

class Solution {
private:
    // Helper function to perform linear search
    bool linearSearch(vector<int>& a, int num) {
     int n=a.size();
     for(int i=0;i<n;i++){
        if(a[i]==num)
        {return true;}
     }
     return false;
    }

public:
    // Function to find the longest consecutive sequence
    int longestConsecutive(vector<int>& nums) {
        int maxx=0;
      int n=nums.size();
      for(int i=0;i<n;i++){
       
        int x=nums[i];
         int count=1;
while(linearSearch(nums,x+1)==true)
{
    count++;
    x++;
   
}
 maxx=max(maxx,count);
       }
            
        
      
  return maxx;  }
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
