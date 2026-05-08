#include <bits/stdc++.h>
using namespace std;
class Solution {

    public:
 
    vector<int> moveZeroes(vector<int>& arr) {

    int n=arr.size();

        int j=0;
        for(int i=0;i<n;i++){
            if(arr[i]!=0){
                arr[j]=arr[i];
                j++;
            }
           
        }
        while(j<n){
            arr[j]=0;
            j++;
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
