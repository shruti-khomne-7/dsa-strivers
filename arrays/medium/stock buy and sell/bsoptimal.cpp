#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    // Function to calculate max profit using brute force
    int stockbuySell(vector<int>& prices) {
   int maxprofit=0;
   int minprice=prices[0];
   int profit=0;
   int n=prices.size();
   for(int i=0;i<n;i++){
    if(prices[i]<minprice){
        minprice=prices[i];
    }
    profit=prices[i]-minprice;
    
    if(profit>maxprofit){
        maxprofit=profit;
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