#include<bits/stdc++.h>

using namespace std;

  struct Job{
        int i;
       int d;
        int p;

    };
class Solution{
    public:
  
    static bool comp(Job a,Job b){
        return a.p>b.p;
    }
    public:
    pair<int ,int>JobScheduling(Job arr[],int n) 
    {
        int countjob=0;
sort(arr,arr+n,comp);
int maxi=-1;
for(int i=0;i<n;i++){
    maxi=max(maxi,arr[i].d);
}
int slot[maxi+1];
for(int i=0;i<n;i++){
slot[i]=-1;
}
int maxprofit=0;
for(int i=0;i<n;i++){
    for(int j=arr[i].d;j>0;j--){
if(slot[j]==-1){
    slot[j]=1;
maxprofit+=arr[i].p;
countjob++;
break;
}
    }
}
return make_pair(countjob,maxprofit);
}
};

int main() {
   // Driver code
   int n = 4;
   // Define jobs with id, deadline, and profit
   Job arr[n] = {{1,4,20},{2,1,10},{3,2,40},{4,2,30}};

   Solution ob;
   // Function call to find the number of jobs done and total profit
   pair < int, int > ans = ob.JobScheduling(arr, n);

   // Output the number of jobs and the total profit
   cout << ans.first << " " << ans.second << endl;

   return 0;
}