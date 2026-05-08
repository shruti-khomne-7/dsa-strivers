#include <bits/stdc++.h>
using namespace std;

// Class to encapsulate array operations
class ArrayManipulator {
public:
    // Function to rearrange elements so that positives and negatives alternate
    vector<int> RearrangeBySign(vector<int>& A, int n) {
     vector<int> pos;
    vector<int> neg;
      int j=0;
        int k=0;
    for(int i=0;i<n;i++){
        if(A[i]<0){
            neg.push_back(A[i]);
        }
        else{
            pos.push_back(A[i]);
        }
    }
    for(int i=0;i<n;i++){
      
        if(i%2==0){
A[i]=pos[j++];

        }
        else{
            A[i]=neg[k++];
            
        }
    }

        return A; // Return the rearranged array
    }
};

// Driver code
int main() {
    int n = 4;
    vector<int> A{1, 2, -4, -5};

    // Create object of the class
    ArrayManipulator obj;

    // Call the function and get result
    vector<int> ans = obj.RearrangeBySign(A, n);

    // Print the rearranged array
    for (int i = 0; i < ans.size(); i++) {
        cout << ans[i] << " ";
    }

    return 0;
}
