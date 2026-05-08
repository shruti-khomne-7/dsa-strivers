#include<bits/stdc++.h>
using namespace std;
void nname(int i,int n){

if(i==0)
return;
    cout<<i<<" ";
nname(i-1,n);  

}


int main(){
    int n;
    cout<<"enter the no. of names"<<endl;
    cin>>n;
    cout<<endl;
    nname(n,n);
}