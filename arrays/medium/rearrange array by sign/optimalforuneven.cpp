#include <bits/stdc++.h>
using namespace std;

// Class to encapsulate array operations
class ArrayManipulator {
public:
    // Function to rearrange elements so that positives and negatives alternate
    vector<int> RearrangeBySign(vector<int>& A, int n) {
    
     int neg=0;
     int j=0;
     for(int i=0;i<n;i++){
        if(A[i]<0){
swap(A[i],A[j]);
j++;
        }}
         int pos=j;
while(pos<n&& neg<pos && A[neg]<0 ){
    swap(A[neg],A[pos]);
    pos++;
    neg +=2;

}
        
     
    

        return A; // Return the rearranged array
    }
};

// Driver code
int main() {
    int n = 11;
    vector<int> A{1, 2, -4, -5,6,7,8,10,9,90,100};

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
