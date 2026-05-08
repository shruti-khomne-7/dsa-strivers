#include<bits/stdc++.h>
using namespace std;
void rotateright(vector<int>& arr,int n,int k){

int t=k%n;
 vector<int> temp;
 for(int i=0;i<n-t;i++)
 {
    temp.push_back(arr[i]);
 }
 int j=n-t;
for(int i=0;i<t;i++){
    arr[i]=arr[j];
    j++;
}
int p=0;
for(int i=t;i<n;i++){
    arr[i]=temp[p];
    p++;
}
}


int main(){
    vector<int> arr(6);
    cout<<"enter the elements"<<endl;
for(int i=0;i<6;i++){
    cin>>arr[i];
}
rotateright(arr,6,2);
for(int i=0;i<6;i++){
    cout<<arr[i]<<" ";
}


}