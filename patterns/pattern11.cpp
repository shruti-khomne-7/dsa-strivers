#include<bits/stdc++.h>
using namespace std;
void print11(int n){

for(int i=1;i<=n;i++){
    for(int j=1;j<=i;j++){
        cout<<j;
    }
    //spaces
   for(int k=1;k<=(2*(n-i));k++){
  cout<<" ";
}
   for(int j=i;j>=1;j--){
        cout<<j;
    }
 cout<<endl;}
}


int main(){
    int n;
    cout<<"enter the n value"<<endl;
    cin>>n;
    print11(n);
}