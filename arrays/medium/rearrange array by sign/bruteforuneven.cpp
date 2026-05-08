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
    int ns=neg.size();
    int ps=pos.size();
    if(pos.size()<neg.size()){
for(int i=0;i<2*(pos.size());i++){
      
        if(i%2==0){
A[i]=pos[j++];

        }
        else{
            A[i]=neg[k++];
            
        }
    }
    for(int l=2*(pos.size());l<n;l++){
        A[l]=neg[k++];

    }
    
    }
    else{
        for(int i=0;i<2*(neg.size());i++){
      
        if(i%2==0){
A[i]=pos[j++];

        }
        else{
            A[i]=neg[k++];
            
        }
    }
    for(int p=2*(neg.size());p<n;p++){
        A[p]=pos[j++];

    }
    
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
