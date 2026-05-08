#include <bits/stdc++.h>
using namespace std;
class Solution {

    public:
 
    vector<int> moveZeroes(vector<int>& arr) {

    

        int j=0;
        for(int i=0;i<arr.size();i++){
            if(arr[i]!=0){
            swap(arr[i],arr[j]);
                j++;
            }
           
        }
      

        return arr;
    }
};

// Main function
int main() {
    vector<int> arr = {0, 1, 0, 3, 12};
    Solution sol;
    vector<int> result = sol.moveZeroes(arr);

    // Print result
    cout << "Array after moving zeroes: ";
    for (int num : result) {
        cout << num << " ";
    }
    cout << endl;
    return 0;
}
