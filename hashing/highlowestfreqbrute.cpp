#include <bits/stdc++.h>
using namespace std;


// brute force

class FrequencyCounter {
public:
    void countFreq(int arr[], int n)
   {
       int max=0;
       int maxx;
       int minn;
       int min=INT_MAX;
       for(int i=0;i<n;i++){
           int count=0;
           for(int j=0;j<n;j++)
           {
               if(arr[j]==arr[i]){
                   count++;
               }
           }
    
        if(count>max){
            max=count;
            maxx=arr[i];
        }
        if(count<min){
            min=count;
            minn=arr[i];
        }
           
       }
       cout<<maxx<<" "<<minn;
   }
};

int main()
{
    FrequencyCounter fc;                      // Create object of class
    int arr[] = {10, 5, 10, 15, 10, 5};       // Input array
    int n = sizeof(arr) / sizeof(arr[0]);    // Calculate array length
    fc.countFreq(arr, n);                    // Call the function
    return 0;
}
