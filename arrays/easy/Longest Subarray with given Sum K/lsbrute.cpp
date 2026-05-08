#include<bits/stdc++.h>
using namespace std;
int longestsubarray(vector<int>& arr,int k,int n){
int maxlength=0;
for(int i=0;i<n;i++){
    int sum=0;
    
    for(int j=i;j<n;j++){
sum+=arr[j];
        if(sum==k){
          maxlength=max(maxlength,j-i+1); 
        }
    }
}
return maxlength;
}


int main(){

vector<int> arr={2,3,5,6,3,6};
cout<<longestsubarray(arr,6,6);

}