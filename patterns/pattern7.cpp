//n-1 space
#include<bits/stdc++.h>
using namespace std;
void print7(int n){
for(int i =1; i<=n; i++){
    for(int k=1;k<=i-1;k++){
        cout<<" ";
    }
    for(int j=1;j<=(2*n-2*i-1);j++){
        cout<<"*";
    }
    
    cout<<endl;
}}

int main(){
    int n;
    cout<<"enter thr number of rows "<<endl;
    cin>>n;
    print7(n);
}
