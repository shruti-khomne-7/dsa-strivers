#include<bits/stdc++.h>
using namespace std;
int nname(int i,int n){

if(i>n)
return 0;
    cout<<"name ";
nname(i+1,n);  
return 0;  
}


int main(){
    int n;
    cout<<"enter the no. of names"<<endl;
    cin>>n;
    cout<<endl;
    nname(1,n);
}