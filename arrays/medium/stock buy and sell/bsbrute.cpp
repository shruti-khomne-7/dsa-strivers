#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    // Function to calculate max profit using brute force
    int stockbuySell(vector<int>& prices) {
    int n=prices.size();
    int maxprofit=0;
    int profit=0;
for(int i=0;i<n;i++){
for(int j=i;j<n;j++){
    profit=prices[j]-prices[i];
    if(profit>maxprofit){
        maxprofit=profit;
    }
}
}

  return maxprofit;  }
};

// Driver code
int main() {
    Solution sol;
    vector<int> prices = {7, 1, 5, 3, 6, 4};
    cout << "Max Profit: " << sol.stockbuySell(prices) << endl;
    return 0;
}