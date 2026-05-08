#include <bits/stdc++.h>
using namespace std;
class Solution {

    public:
 
    vector<int> moveZeroes(vector<int>& arr) {

    int n=arr.size();
        vector<int> temp;
      /*  int j=0;
        for(int i=0;i<n;i++){
            if(arr[i]!=0){
                arr[j]=arr[i];
                j++;
            }
        }
            */

             for(int i=0;i<n;i++){
            if(arr[i]!=0){
             temp.push_back(arr[i]);
            }}
            int k=temp.size();

        for(int i=k;i<n;i++){
          temp.push_back(0);
        }

        return temp;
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
