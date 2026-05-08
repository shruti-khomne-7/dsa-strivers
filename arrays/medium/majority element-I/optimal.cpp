#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    // Function to find the majority element in an array
    int majorityElement(vector<int>& arr) {
        int n = arr.size();
         int count = 0;
        int ele=arr[0]; 
        
        for(int i=0;i<n;i++){
             if(count==0){
                ele=arr[i];
                count=1;
            }
            else if(ele==arr[i]){
                count++;}
            else{
                count--;
            }
           
        
        }
        
    return ele;    }

       
      
    };


int main() {
    vector<int> arr = {2, 2, 1, 1, 1, 2, 2};
    
    // Create an instance of Solution class
    Solution sol;

    int ans = sol.majorityElement(arr);
    
    // Print the majority element found
    cout << "The majority element is: " << ans << endl;
    
    return 0;
}