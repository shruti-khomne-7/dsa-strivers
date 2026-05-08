#include<bits/stdc++.h>
using namespace std;
void nname(int i,int n){

    if(i<1)
return;
  
nname(i-1,n);  
   cout<<i<<" ";
}


int main(){
    int n;
    cout<<"enter the no. of names"<<endl;
    cin>>n;
    cout<<endl;
    nname(n,n);
}