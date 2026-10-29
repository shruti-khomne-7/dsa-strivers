#include <bits/stdc++.h>
using namespace std;

// compute length of the longest subarray with sum k
int maxLen(int A[], int n,int k) {
 map<int,int> mp;
 int prefixsum=0;
 int maxlen=0;
 int starti=0;
 int lasti=0;
 for(int i=0;i<n;i++){
  prefixsum += A[i];
  if(prefixsum==0){
    if(i+1>=maxlen){
    maxlen=i+1;
starti=0;
lasti=i;}
  }

if(mp.find(prefixsum)!=mp.end()){
  if(i-mp[prefixsum] >=maxlen){
  maxlen=i-mp[prefixsum];
  starti=mp[prefixsum]+1;
lasti=i;}
}
else{
    mp[prefixsum]=i;
}
 }
 for(int j=starti;j<=lasti;j++){
  cout<<A[j]<<" ";
 }
 cout<<endl;
return maxlen;}

// program entry
int main() {
  // sample input
  int A[] = {9, -3, 5, -1, 6, -5};
  // compute size
  int n = sizeof(A) / sizeof(A[0]);
  // print result
  cout << maxLen(A, n,1) << endl;
  // exit
  return 0;
}
