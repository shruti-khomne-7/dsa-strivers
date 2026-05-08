#include <bits/stdc++.h>
using namespace std;

// Define a class to handle array manipulation
class ArrayManipulator {
public:
    // Function to rearrange elements by alternating sign
    vector<int> rearrangeBySign(vector<int>& A) {
        int n = A.size();
        vector<int> ans(n);
         int posindex=1;
         int negindex=0;
         for(int i=0;i<n;i++){
            if(A[i]<0){
                ans[negindex]=A[i];
                negindex+=2;
            }
            else{
                ans[posindex]=A[i];
                posindex += 2;
            }
         }

        return ans;
    }
};

int main() {
    // Initialize the input array
    vector<int> A = {1, 2, -4, -5};

    // Create an object of the class
    ArrayManipulator obj;

    // Call the rearrange function
    vector<int> result = obj.rearrangeBySign(A);

    // Print the rearranged array
    for (int num : result) {
        cout << num << " ";
    }

    return 0;
}
