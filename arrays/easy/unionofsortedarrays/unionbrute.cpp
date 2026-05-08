#include <bits/stdc++.h>
using namespace std;

// Define the Solution class
class Solution {
public:
    // Function to find union of two arrays
    unordered_set<int> FindUnion(int arr1[], int arr2[], int n, int m) {
    
       unordered_set<int> st;
     

       for(int i=0;i<n;i++){
       st.insert(arr1[i]);
       }
        for(int i=0;i<m;i++){
       st.insert(arr2[i]);
       }

        return st;
    }
};

int main() {
    // Define size of first array
    int n = 10;
    // Define size of second array
    int m = 7;
    // Initialize first array
    int arr1[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    // Initialize second array
    int arr2[] = {2, 3, 4, 4, 5, 11, 12};
    // Create object of Solution class
    Solution obj;
    // Call FindUnion function
    unordered_set<int> Union = obj.FindUnion(arr1, arr2, n, m);
    // Print output message
    cout << "Union of arr1 and arr2 is " << endl;
    // Print all elements of union
    for (auto &val : Union)
        cout << val << " ";
    // Return success
    return 0;
}
