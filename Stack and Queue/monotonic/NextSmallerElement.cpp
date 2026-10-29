//NextSmallerElement
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> nextSmallerElement(vector<int>& arr) {
        
        int n = arr.size(); 
        vector<int> ans(n,-1);
stack<int> st;
for(int i=n-1;i>=0;i--){
    while(!st.empty() && st.top()>= arr[i] ){
        st.pop();
    }
    if(!st.empty()){
ans[i]=st.top();
    }
    st.push(arr[i]);
}

   return ans;}
};

int main() {
    int n = 5;
    vector<int> arr = {4, 8, 5, 2, 25};

    /* Creating an instance of 
    Solution class */
    Solution sol;
    
    /* Function call to find the next smaller element
    for each element in the array */
    vector<int> ans = sol.nextSmallerElement(arr);
    
    cout << "The next smaller elements are: ";
    for (int i = 0; i < n; ++i) {
        cout << ans[i] << " ";
    }
    
    return 0;
}