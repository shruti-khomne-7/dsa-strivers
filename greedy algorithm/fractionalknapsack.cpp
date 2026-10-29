#include<bits/stdc++.h>
using namespace std;
struct Item {

    int profit;
    int wt;
};
class Solution{
    public:
    bool static comp(Item a,Item b){
        double a1=(double)a.profit/(double)a.wt;
         double b1=(double)b.profit/(double)b.wt;
         return a1>b1;
    }
double fractionalKnapsack(int weight,Item arr[], int n){
double finalval=0.0;
sort(arr,arr+n,comp);

for(int i=0;i<n;i++)
{
    if(weight>=arr[i].wt){
       weight-=arr[i].wt;
       finalval+=arr[i].profit;  
    }
    else{
       finalval+= ((double)weight*arr[i].profit)/arr[i].wt;
       return finalval;
    }
}


return finalval;
}
};

int main() {
    int n = 3, weight = 50;  // Number of items and capacity of knapsack
    // Item values and weights
    Item arr[n] = { {100,20},{60,10},{120,30} };
    Solution obj;

    // Calculate the maximum value we can get with the fractional knapsack
    double ans = obj.fractionalKnapsack(weight, arr, n);
    
    // Output the result
    cout << "The maximum value is " << setprecision(2) << fixed << ans;
    
    return 0;
}